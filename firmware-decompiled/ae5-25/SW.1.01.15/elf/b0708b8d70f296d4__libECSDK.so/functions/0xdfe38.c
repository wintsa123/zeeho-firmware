// 功能：通过过程链接表转发对 std::string::_S_construct 的调用。
// 名称：_S_construct<char*>
// 地址：0xdfe38
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * std::string::_S_construct<char*>(void)

{
  char *pcVar1;

  pcVar1 = _S_construct<char*>();
  return pcVar1;
}
