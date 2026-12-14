// 功能：实现 mmc_of_parse：解析输入并执行相应处理流程；调用 dev_fwnode、device_property_read_u32_array、dev_err、device_property_present、mmc_gpiod_request_cd，使用字符串 "bus-width"，并访问全局量 LAB_00012b26，根据条件分支处理。
// 名称：mmc_of_parse
// 地址：0x12730
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_of_parse(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte local_1e;
  byte local_1d;
  uint local_1c [2];

  iVar3 = *param_1;
  local_1e = 0;
  local_1d = 0;
  if (iVar3 == 0) {
    return 0;
  }
  iVar1 = dev_fwnode(iVar3);
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = device_property_read_u32_array(iVar3,"bus-width",local_1c,1);
  if (iVar1 < 0) {
    local_1c[0] = 1;
  }
  else {
    if (local_1c[0] == 8) {
      uVar2 = param_1[0x5d] | 0x40;
    }
    else {
      if (8 < local_1c[0]) {
LAB_00012b26:
        dev_err(*param_1,"Invalid \"bus-width\" value %u!\n");
        return -0x16;
      }
      if (local_1c[0] == 1) goto LAB_00012792;
      if (local_1c[0] != 4) goto LAB_00012b26;
      uVar2 = param_1[0x5d];
    }
    param_1[0x5d] = uVar2 | 1;
  }
LAB_00012792:
  device_property_read_u32_array(iVar3,"max-frequency",param_1 + 0x54,1);
  iVar1 = device_property_present(iVar3,"non-removable");
  if (iVar1 == 0) {
    uVar2 = device_property_present(iVar3,"cd-inverted");
    iVar1 = device_property_present(iVar3,"broken-cd");
    if (iVar1 != 0) {
      param_1[0x5d] = param_1[0x5d] | 0x20;
    }
    iVar1 = mmc_gpiod_request_cd(param_1,&_LC6,0,1,0,&local_1e);
    if (iVar1 == 0) {
      _dev_info(*param_1,"Got CD GPIO\n");
    }
    else if (iVar1 != -0x26 && iVar1 != -2) {
      return iVar1;
    }
    if (local_1e != uVar2) {
      param_1[0x5e] = param_1[0x5e] | 0x400;
    }
  }
  else {
    param_1[0x5d] = param_1[0x5d] | 0x100;
  }
  uVar2 = device_property_present(iVar3,"wp-inverted");
  iVar1 = mmc_gpiod_request_ro(param_1,&_LC9,0,0,0,&local_1d);
  if (iVar1 == 0) {
    _dev_info(*param_1,"Got WP GPIO\n");
    iVar1 = device_property_present(iVar3,"disable-wp");
  }
  else {
    if (iVar1 != -0x26 && iVar1 != -2) {
      return iVar1;
    }
    iVar1 = device_property_present(iVar3,"disable-wp");
  }
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x40000;
  }
  if (local_1d != uVar2) {
    param_1[0x5e] = param_1[0x5e] | 0x800;
  }
  iVar1 = device_property_present(iVar3,"cap-sd-highspeed");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 4;
  }
  iVar1 = device_property_present(iVar3,"cap-mmc-highspeed");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 2;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr12");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x8000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr25");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x10000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr50");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x20000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-sdr104");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x40000;
  }
  iVar1 = device_property_present(iVar3,"sd-uhs-ddr50");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x80000;
  }
  iVar1 = device_property_present(iVar3,"cap-power-off-card");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x2000;
  }
  iVar1 = device_property_present(iVar3,"cap-mmc-hw-reset");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x80000000;
  }
  iVar1 = device_property_present(iVar3,"cap-sdio-irq");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 8;
  }
  iVar1 = device_property_present(iVar3,"full-pwr-cycle");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 4;
  }
  iVar1 = device_property_present(iVar3,"keep-power-in-suspend");
  if (iVar1 != 0) {
    param_1[0x5f] = param_1[0x5f] | 1;
  }
  iVar1 = device_property_present(iVar3,"wakeup-source");
  if ((iVar1 != 0) || (iVar1 = device_property_present(iVar3,"enable-sdio-wakeup"), iVar1 != 0)) {
    param_1[0x5f] = param_1[0x5f] | 2;
  }
  iVar1 = device_property_present(iVar3,"mmc-ddr-1_8v");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x800;
  }
  iVar1 = device_property_present(iVar3,"mmc-ddr-1_2v");
  if (iVar1 != 0) {
    param_1[0x5d] = param_1[0x5d] | 0x1000;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs200-1_8v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x20;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs200-1_2v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x40;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-1_8v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x8020;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-1_2v");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x10040;
  }
  iVar1 = device_property_present(iVar3,"mmc-hs400-enhanced-strobe");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x100000;
  }
  iVar1 = device_property_present(iVar3,"no-sdio");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x80000;
  }
  iVar1 = device_property_present(iVar3,"no-sd");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x200000;
  }
  iVar1 = device_property_present(iVar3,"no-mmc");
  if (iVar1 != 0) {
    param_1[0x5e] = param_1[0x5e] | 0x400000;
  }
  iVar3 = device_property_read_u32_array(iVar3,&_LC36,param_1 + 0x9e,1);
  param_1[0x9d] = (uint)(iVar3 == 0);
  if ((iVar3 == 0) && ((param_1[0x9e] & 0xffff0000U) != 0)) {
    dev_err(*param_1,"device tree specified broken value for DSR: 0x%x, ignoring\n");
    param_1[0x9d] = 0;
    return 0;
  }
  return 0;
}
