// 功能：通过过程链接表转发对 std::string::_S_construct 的调用。
// 名称：_S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>
// 地址：0xe0bac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * std::string::_S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>(void)

{
  char *pcVar1;

  pcVar1 = _S_construct<__gnu_cxx::__normal_iterator<char*,std::string>>();
  return pcVar1;
}
