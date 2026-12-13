// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：FUN_0045d1c2
// 地址：0x45d1c2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045d1c2(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_1 + 4);
  iVar3 = *(int *)(iVar2 + 4);
  FUN_0045d0ce(param_1);
  bVar1 = false;
  aws_mutex_lock(iVar3 + 4);
  *(int *)(iVar3 + 0x2c) = *(int *)(iVar3 + 0x2c) + -1;
  if ((*(int *)(iVar3 + 0x28) == 1) && (*(int *)(iVar3 + 0x2c) == 0)) {
    bVar1 = true;
  }
  aws_mutex_unlock(iVar3 + 4);
  if (bVar1) {
    FUN_0045cfac(iVar2);
  }
  return;
}
