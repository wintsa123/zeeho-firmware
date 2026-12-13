// 功能：功能未能确认；可见对 direct_mutex_lock、direct_hash_lookup 的调用。
// 名称：DirectResultTypeRegister
// 地址：0x1a504
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int DirectResultTypeRegister(int param_1)

{
  int iVar1;

  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = direct_hash_lookup(&DAT_0003548c,*(undefined4 *)(param_1 + 8));
  if (iVar1 == 0) {
    iVar1 = direct_hash_insert(&DAT_0003548c,*(undefined4 *)(param_1 + 8),param_1);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 4) = 1;
    }
  }
  else {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    iVar1 = 0;
  }
  direct_mutex_unlock(&DAT_000356d8);
  return iVar1;
}
