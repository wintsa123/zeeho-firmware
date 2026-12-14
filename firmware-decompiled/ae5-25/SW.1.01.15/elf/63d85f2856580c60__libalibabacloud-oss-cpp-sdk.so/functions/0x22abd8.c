// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::size，返回处理结果。
// 名称：FUN_0022abd8
// 地址：0x22abd8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool FUN_0022abd8(void)

{
  uint uVar1;

  uVar1 = std::__cxx11::string::size();
  return uVar1 < 0x101;
}
