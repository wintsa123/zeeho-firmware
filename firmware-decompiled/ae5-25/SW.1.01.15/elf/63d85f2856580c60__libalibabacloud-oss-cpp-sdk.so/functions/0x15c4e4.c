// 功能：通过过程链接表转发对 std::__equal::equal 的调用。
// 名称：equal<char>
// 地址：0x15c4e4
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

bool std::__equal<true>::equal<char>(char *param_1,char *param_2,char *param_3)

{
  bool bVar1;

  bVar1 = equal<char>(param_1,param_2,param_3);
  return bVar1;
}
