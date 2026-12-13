// 功能：功能未能确认；可见对 aws_mutex_lock、aws_mutex_unlock 的调用。
// 名称：FUN_0045ce06
// 地址：0x45ce06
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0045ce06(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  aws_mutex_lock(iVar1 + 4);
  FUN_0045cdb2(iVar1);
  aws_mutex_unlock(iVar1 + 4);
  return 0;
}
