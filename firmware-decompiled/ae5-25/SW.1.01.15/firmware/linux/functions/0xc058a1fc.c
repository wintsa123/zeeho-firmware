// 功能：检查设备是否允许 runtime suspend：校验 error、disable_depth、usage_count、irq_safe、last_busy 与 QoS 约束。
// 名称：rpm_check_suspend_allowed
// 地址：0xc058a1fc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint rpm_check_suspend_allowed(int param_1)

{
  byte bVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xa4) != 0) {
    return 0xffffffea;
  }
  bVar1 = *(byte *)(param_1 + 0x98);
  if ((bVar1 & 7) != 0) {
    return 0xfffffff3;
  }
  if (*(int *)(param_1 + 0x90) < 1) {
    if ((-1 < (int)((uint)*(byte *)(param_1 + 0x99) << 0x1f)) && (*(int *)(param_1 + 0x94) != 0)) {
      return 0xfffffff0;
    }
    if (((-1 < (int)((uint)bVar1 << 0x1a)) || (*(int *)(param_1 + 0xa0) != 3)) &&
       ((-1 < (int)((uint)bVar1 << 0x1b) || (*(int *)(param_1 + 0x9c) != 4)))) {
      iVar2 = __dev_pm_qos_read_value(param_1);
      if (iVar2 < 0) {
        return 0xffffffff;
      }
      return (uint)(*(int *)(param_1 + 0xa0) == 2);
    }
  }
  return 0xfffffff5;
}
