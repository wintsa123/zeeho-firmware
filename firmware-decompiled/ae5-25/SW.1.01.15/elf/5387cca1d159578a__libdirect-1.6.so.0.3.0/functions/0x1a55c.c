// 功能：功能未能确认；可见对 direct_mutex_lock、direct_hash_remove 的调用。
// 名称：DirectResultTypeUnregister
// 地址：0x1a55c
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int DirectResultTypeUnregister(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  int iVar2;

  iVar1 = direct_mutex_lock(&DAT_000356d8);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    *(int *)(param_1 + 4) = iVar2;
    if (iVar2 == 0) {
      iVar1 = direct_hash_remove(&DAT_0003548c,*(undefined4 *)(param_1 + 8),extraout_r2,0,param_4);
    }
    direct_mutex_unlock(&DAT_000356d8);
  }
  return iVar1;
}
