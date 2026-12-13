// 功能：功能未能确认；I²C 总线的移除路径（i2c_device_remove），调用 dev_pm_domain_detach、dev_pm_clear_wake_irq。
// 名称：i2c_device_remove
// 地址：0xc05eb6a0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 i2c_device_remove(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *extraout_r2;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *extraout_r3;
  undefined4 uVar3;
  code *pcVar4;

  puVar2 = &DAT_c082bcf4;
  if (*(undefined4 **)(param_1 + 0x30) == &DAT_c082bcf4) {
    if (param_1 == 0x20) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
      if (*(int *)(param_1 + 0x44) != 0) {
        pcVar4 = *(code **)(*(int *)(param_1 + 0x44) + -0x10);
        puVar1 = &DAT_c082bcf4;
        uVar3 = 0;
        if (pcVar4 != (code *)0x0) {
          uVar3 = (*pcVar4)();
          puVar1 = extraout_r2;
          puVar2 = extraout_r3;
        }
        dev_pm_domain_detach(param_1,1,puVar1,puVar2,param_4);
        dev_pm_clear_wake_irq(param_1);
        *(ushort *)(param_1 + 0x54) = *(ushort *)(param_1 + 0x54) & 0xfefe;
      }
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
