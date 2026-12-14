// 功能：实现 ehci_irq：处理相关业务逻辑；调用 disableIRQinterrupts、DataSynchronizationBarrier、FUN_00014ca0、FUN_00015270、usb_hcd_resume_root_hub，使用字符串 "fatal error "，并访问全局量 LAB_00015a2c，根据条件分支处理。
// 名称：ehci_irq
// 地址：0x15908
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

undefined4 ehci_irq(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint in_cpsr;

  puVar6 = param_1 + 0x62;
  disableIRQinterrupts();
  uVar4 = *(uint *)(param_1[0x8c] + 4);
  DataSynchronizationBarrier(0xf);
  if (uVar4 == 0xffffffff) {
    uVar4 = 0;
  }
  else {
    if (((uVar4 & 0x3f) == 0) || (param_1[0x8f] == 0)) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(param_1[0x8c] + 4) = uVar4 & 0x3f;
    }
    DataSynchronizationBarrier(0xf);
    if ((int)(uVar4 << 0x1a) < 0) {
      param_1[99] = param_1[99] & 0xfffffeff;
      if (param_1[0x62] == 8) {
        param_1[0x62] = 9;
      }
      FUN_00014ca0(puVar6);
    }
    if ((uVar4 & 4) == 0) {
      if (-1 < (int)(uVar4 << 0x1b)) {
        if ((uVar4 & 3) == 0) {
          return 1;
        }
        if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
          *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 2;
          return 1;
        }
        FUN_00015270(puVar6);
        return 1;
      }
      uVar4 = 0;
    }
    else {
      uVar1 = param_1[0x8e];
      if (param_1[0x8f] == 1) {
        usb_hcd_resume_root_hub(param_1);
      }
      uVar3 = uVar1 & 0xf;
      if ((int)((uint)*(byte *)(param_1 + 0xd5) << 0x1d) < 0) {
        uVar5 = uVar4 >> 0x10;
      }
      else {
        uVar5 = 0xffffffff;
      }
      while (uVar1 = uVar3, uVar1 != 0) {
        uVar3 = uVar1 - 1;
        if ((1 << (uVar3 & 0xff) & uVar5) != 0) {
          uVar2 = *(uint *)(uVar3 * 4 + 0x44 + param_1[0x8c]);
          DataSynchronizationBarrier(0xf);
          if ((((-1 < (int)(uVar2 << 0x12)) &&
               ((int)(((uint)param_1[200] >> (uVar3 & 0xff)) << 0x1f) < 0)) &&
              ((uVar2 & 0xc0) != 0x80)) &&
             (((int)(uVar2 << 0x1d) < 0 && (param_1[uVar1 + 0xb4] == 0)))) {
            param_1[uVar1 + 0xb4] = jiffies + 4;
            _set_bit(uVar3,param_1 + 0xc9);
            usb_hcd_start_port_resume(param_1,uVar3);
            mod_timer(param_1 + 0x1c,param_1[uVar1 + 0xb4]);
          }
        }
      }
      if (-1 < (int)(uVar4 << 0x1b)) {
        if ((uVar4 & 3) != 0) {
          if ((int)((uint)*(byte *)(param_1 + 0x90) << 0x1f) < 0) {
            *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 2;
          }
          else {
            FUN_00015270(puVar6);
          }
        }
        goto LAB_00015a2c;
      }
    }
    dev_err(*param_1,"fatal error\n");
  }
  usb_hc_died(param_1);
  param_1[0x8f] = 3;
  uVar1 = param_1[0xd2];
  *(byte *)(param_1 + 0x90) = *(byte *)(param_1 + 0x90) | 0x20;
  param_1[0xd2] = uVar1 & 0xffffffce;
  if (-1 < (int)((uint)*(byte *)((int)param_1 + 0x34d) << 0x1a)) {
    DataSynchronizationBarrier(0xe);
    *(uint *)param_1[0x8c] = uVar1 & 0xffffffce;
    if ((*(byte *)((int)param_1 + 0x34d) & 0x20) == 0) {
      DataSynchronizationBarrier(0xe);
      *(uint *)(param_1[0x8c] + 8) = *(byte *)((int)param_1 + 0x34d) & 0x20;
    }
  }
  ehci_handle_controller_death(puVar6);
LAB_00015a2c:
  if (uVar4 != 0) {
    DataSynchronizationBarrier(0xf);
    uVar4 = *(uint *)(param_1[0x8c] + 0x44) & 3;
    if (uVar4 != 1) {
      disableIRQinterrupts();
      uVar3 = param_1[0x5c];
      uVar1 = uVar3 | 1;
      param_1[0x5c] = uVar1;
      if (-1 < (int)(uVar3 << 0x1f)) {
        __tasklet_schedule(param_1 + 0x5b,uVar1,
                           (uint)(byte)(((int)(uVar4 - 1) < 0) << 4 | (uVar4 != 0) << 2 |
                                        SBORROW4(uVar4,1) << 1 | (in_cpsr >> 0x1b & 1) != 0) << 0x1b
                          );
      }
    }
    usb_hcd_poll_rh_status(param_1);
  }
  return 1;
}
