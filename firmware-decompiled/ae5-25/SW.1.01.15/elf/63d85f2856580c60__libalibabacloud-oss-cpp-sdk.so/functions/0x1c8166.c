// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__deque_buf_size、FUN_001cab00。
// 名称：FUN_001c8166
// 地址：0x1c8166
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c8166(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = std::__deque_buf_size(0x28);
  FUN_001cab00(param_1,param_2,uVar1);
  return;
}
