// 功能：功能未能确认；可见对 pthread_cond_broadcast、__errno_location 的调用。
// 名称：fusion_skirmish_notify
// 地址：0x14a68
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_skirmish_notify(int param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = pthread_cond_broadcast((pthread_cond_t *)(*(int *)(param_1 + 0x18) + 0x18));
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = __errno_location();
  errno2result(*piVar2);
  return 0;
}
