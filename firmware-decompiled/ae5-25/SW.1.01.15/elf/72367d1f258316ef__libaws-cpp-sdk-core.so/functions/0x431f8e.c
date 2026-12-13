// 功能：功能未能确认；可见对 aws_h1_connection_unlock_synced_data 的调用。
// 名称：FUN_00431f8e
// 地址：0x431f8e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00431f8e(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_00431f58(param_1);
  aws_h1_connection_unlock_synced_data(uVar1);
  return;
}
