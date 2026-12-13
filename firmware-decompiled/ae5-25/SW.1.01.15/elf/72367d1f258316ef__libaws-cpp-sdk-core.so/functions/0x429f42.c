// 功能：功能未能确认；可见对 aws_h1_connection_lock_synced_data、aws_h1_connection_unlock_synced_data 的调用。
// 名称：FUN_00429f42
// 地址：0x429f42
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00429f42(int param_1)

{
  int iVar1;

  aws_h1_connection_lock_synced_data(param_1);
  iVar1 = *(int *)(param_1 + 0x1a0);
  aws_h1_connection_unlock_synced_data(param_1);
  return iVar1 == 0;
}
