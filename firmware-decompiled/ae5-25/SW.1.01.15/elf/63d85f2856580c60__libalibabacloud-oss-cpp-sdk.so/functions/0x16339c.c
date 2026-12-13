// 功能：通过过程链接表转发对 __gnu_cxx::__normal_iterator::__normal_iterator 的调用。
// 名称：__normal_iterator<char*>
// 地址：0x16339c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
          (__normal_iterator<char_const*,std::__cxx11::string> *this,__normal_iterator *param_1)

{
  __normal_iterator<char*>(this,param_1);
  return;
}
