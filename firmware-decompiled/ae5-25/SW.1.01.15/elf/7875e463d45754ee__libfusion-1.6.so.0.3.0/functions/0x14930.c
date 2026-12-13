// 功能：功能未能确认；可见对 direct_mutex_trylock、direct_mutex_unlock 的调用。
// 名称：fusion_skirmish_lock_count
// 地址：0x14930
// 组件：libfusion-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 fusion_skirmish_lock_count(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = direct_mutex_trylock(*(undefined4 *)(param_1 + 0x18));
  if (iVar2 == 0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x48);
    direct_mutex_unlock();
    return 0;
  }
  *param_2 = 0;
  piVar3 = __errno_location();
  uVar1 = errno2result(*piVar3);
  return uVar1;
}
