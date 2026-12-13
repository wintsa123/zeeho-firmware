// 功能：功能未能确认；可见对 mutex_lock、blocking_notifier_chain_unregister 的调用。
// 名称：dev_pm_qos_remove_notifier
// 地址：0xc0589a8c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 dev_pm_qos_remove_notifier(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;

  mutex_lock(&DAT_c0821c40);
  uVar1 = *(uint *)(param_1 + 0xc4);
  uVar2 = 0;
  if (uVar1 != 0) {
    if (uVar1 < 0xfffff001) {
      uVar2 = blocking_notifier_chain_unregister(*(undefined4 *)(uVar1 + 0x18),param_2);
    }
    else {
      uVar2 = 0;
    }
  }
  mutex_unlock(&DAT_c0821c40);
  return uVar2;
}
