// 功能：调用 std::streambuf::sgetn 并返回其结果。
// 名称：FUN_001aaf92
// 地址：0x1aaf92
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001aaf92(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = std::streambuf::sgetn(*(char **)(param_1 + 0x24),param_2);
  return uVar1;
}
