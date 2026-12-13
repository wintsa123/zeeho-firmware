// 功能：调用 std::streambuf::pubsetbuf 并返回其结果。
// 名称：FUN_001ab02e
// 地址：0x1ab02e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001ab02e(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = std::streambuf::pubsetbuf(*(char **)(param_1 + 0x24),param_2);
  return uVar1;
}
