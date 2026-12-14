// 功能：I2C 设备探测回调：要求驱动实现 probe 与 id_table，配置唤醒 IRQ 与电源域并按名称匹配 id_table，调用 driver->probe(client, id)；失败时解除电源域与唤醒 IRQ 并清理。
// 名称：i2c_device_probe
// 地址：0xc05eb6f0
// 组件：Linux
// 反编译器：Ghidra 12.2

int i2c_device_probe(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *__s2;
  int iVar3;
  int iVar4;
  code *pcVar5;

  if ((*(undefined4 **)(param_1 + 0x30) != &DAT_c082bcf4) || (iVar4 = param_1 + -0x20, iVar4 == 0))
  {
    return 0;
  }
  iVar3 = *(int *)(param_1 + 0x44);
  if ((*(int *)(iVar3 + -0x14) == 0) || (*(int *)(iVar3 + 0x40) == 0)) {
    return -0x13;
  }
  if ((((int)((uint)*(ushort *)(param_1 + -0x20) << 0x18) < 0) &&
      (*(ushort *)(param_1 + 0x54) = *(ushort *)(param_1 + 0x54) | 0x101,
      0 < *(int *)(param_1 + 0x138))) && (iVar2 = dev_pm_set_wake_irq(), iVar2 != 0)) {
    dev_warn(param_1,"failed to set up wakeup irq\n");
  }
  iVar2 = dev_pm_domain_attach(param_1,1);
  if (iVar2 != -0x205) {
    __s2 = *(char **)(iVar3 + 0x40);
    pcVar5 = *(code **)(iVar3 + -0x14);
    if (*__s2 == '\0') {
      __s2 = (char *)0x0;
LAB_c05eb770:
      iVar2 = (*pcVar5)(iVar4,__s2);
    }
    else {
      do {
        iVar3 = strcmp((char *)(param_1 + -0x1c),__s2);
        if (iVar3 == 0) goto LAB_c05eb770;
        pcVar1 = __s2 + 0x18;
        __s2 = __s2 + 0x18;
      } while (*pcVar1 != '\0');
      iVar2 = (*pcVar5)(iVar4,0);
    }
    if (iVar2 == 0) {
      return 0;
    }
    dev_pm_domain_detach(param_1,1);
  }
  dev_pm_clear_wake_irq(param_1);
  *(ushort *)(param_1 + 0x54) = *(ushort *)(param_1 + 0x54) & 0xfefe;
  return iVar2;
}
