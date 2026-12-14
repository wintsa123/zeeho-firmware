// 功能：实现 rtw_sdio_raw_read：查询、读取或获取所需数据；调用 FUN_0006c35c、sdio_claim_host、sdio_memcpy_fromio、sdio_readsb、sdio_readb，使用字符串 "../sdk/wifi/drivers/rtl8733bs/os_dep/linux/sd…"，并访问全局量 LAB_0006c9e0，根据条件分支处理。
// 名称：rtw_sdio_raw_read
// 地址：0x6c8f2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_sdio_raw_read(int param_1,uint param_2,int param_3,uint param_4,char param_5)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint local_48;
  int local_2c [2];

  local_2c[0] = -1;
  iVar5 = *(int *)(param_1 + 0xd64);
  iVar2 = FUN_0006c35c(iVar5);
  uVar4 = (param_2 & 0x3ffff) >> 0x11;
  if ((param_2 & 0x40000) == 0) {
    local_48 = param_2 & 0x1ffff;
    if (iVar2 != 0) {
      sdio_claim_host(iVar5);
    }
    if (uVar4 == 0) {
      if (param_5 == '\0') {
        local_2c[0] = sdio_memcpy_fromio(iVar5,param_3,local_48,param_4);
      }
      else {
        local_2c[0] = sdio_readsb(iVar5,param_3,local_48,param_4);
      }
LAB_0006c9e0:
      if (local_2c[0] != 0) goto LAB_0006c9fa;
    }
    else {
      if (param_4 == 0) goto LAB_0006c9e0;
      puVar6 = (undefined1 *)(param_3 + -1);
      uVar7 = local_48;
      do {
        uVar1 = sdio_readb(iVar5,uVar7,local_2c);
        puVar6 = puVar6 + 1;
        *puVar6 = uVar1;
        if (local_2c[0] != 0) goto LAB_0006c9fa;
        if (param_5 == '\0') {
          uVar7 = uVar7 + 1;
        }
      } while (puVar6 != (undefined1 *)(param_3 + param_4 + -1));
    }
LAB_0006c96c:
    if (iVar2 != 0) goto LAB_0006ca14;
  }
  else {
    local_48 = param_2 & 0xfff;
    if (iVar2 != 0) {
      sdio_claim_host(iVar5);
      if (param_4 == 0) goto LAB_0006c9e0;
LAB_0006c940:
      puVar6 = (undefined1 *)(param_3 + -1);
      do {
        uVar1 = sdio_f0_readb(iVar5,puVar6 + (1 - param_3) + local_48,local_2c);
        puVar6 = puVar6 + 1;
        *puVar6 = uVar1;
        if (local_2c[0] != 0) goto LAB_0006c9fa;
      } while ((undefined1 *)(param_3 + param_4 + -1) != puVar6);
      goto LAB_0006c96c;
    }
    if (param_4 != 0) goto LAB_0006c940;
LAB_0006c9fa:
    if (((param_2 >> 0x12 | param_2 >> 0x11) & 1) == 0) {
      *(int *)(param_1 + 0xd80) = *(int *)(param_1 + 0xd80) + 1;
      FUN_0006c4f2(param_1,0,local_48,param_4);
      goto LAB_0006c96c;
    }
    *(int *)(param_1 + 0xd7c) = *(int *)(param_1 + 0xd7c) + 1;
    if (iVar2 == 0) goto LAB_0006ca34;
LAB_0006ca14:
    sdio_release_host(iVar5);
  }
  if (local_2c[0] == 0) {
    return 0;
  }
LAB_0006ca34:
  warn_slowpath_null("../sdk/wifi/drivers/rtl8733bs/os_dep/linux/sdio_ops_linux.c",0x4b2);
  iVar5 = iVar5 + 8;
  dev_err(iVar5,"%s: sdio read failed (%d)\n","rtw_sdio_raw_read",local_2c[0]);
  if ((param_2 & 0x7ffff) >> 0x12 != 0) {
    dev_err(iVar5,"rtw_sdio: READ F0\n");
  }
  if (uVar4 == 0) {
    dev_err(iVar5,"rtw_sdio: READ use CMD53\n");
  }
  else {
    dev_err(iVar5,"rtw_sdio: READ use CMD52\n");
  }
  dev_err(iVar5,"rtw_sdio: READ from 0x%05x, %zu bytes\n",local_48,param_4);
  if (0x1f < param_4) {
    param_4 = 0x20;
  }
  print_hex_dump(&_LC22,"rtw_sdio: READ ",2,0x10,1,param_3,param_4,0);
  uVar3 = 0;
  if (local_2c[0] != 0) {
    if ((local_2c[0] == -0x6c || local_2c[0] == -0x13) || local_2c[0] == -0x7b) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = 0xfffffffe;
    }
  }
  return uVar3;
}
