// 功能：实现 fusion_skirmish_lock_count：检查条件或比较数据并返回判断结果；调用 direct_mutex_trylock、direct_mutex_unlock、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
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
