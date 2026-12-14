// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001c6d74、FUN_001c6d36、std::_Rb_tree_header::_M_reset，读写参数对象字段。
// 名称：FUN_001c6f28
// 地址：0x1c6f28
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c6f28(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_001c6d74(param_1);
  FUN_001c6d36(param_1,uVar1);
  std::_Rb_tree_header::_M_reset((_Rb_tree_header *)(param_1 + 4));
  return;
}
