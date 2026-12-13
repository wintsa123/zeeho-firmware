// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：dev_pm_qos_get_user_latency_tolerance
// 地址：0xc0589f40
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_get_user_latency_tolerance(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  mutex_lock(&DAT_c0821c40);
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (((uVar1 == 0) || (0xfffff000 < uVar1)) || (*(int *)(uVar1 + 0x48) == 0)) {
    mutex_unlock(&DAT_c0821c40);
    return 0xffffffff;
  }
  uVar2 = *(undefined4 *)(*(int *)(uVar1 + 0x48) + 4);
  mutex_unlock(&DAT_c0821c40);
  return uVar2;
}
