// 功能：实现 _M_transform：转换、编码或序列化数据；调用 allocator、std::__cxx11::string::string、std::__cxx11::string::begin、std::__cxx11::string::end、transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>。
// 名称：_M_transform
// 地址：0x244420
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>, false,
   true>::_M_transform(char) const */

int std::__detail::_RegexTranslatorBase<std::__cxx11::regex_traits<char>,false,true>::_M_transform
              (char param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *in_r1;
  char in_r2;
  undefined4 uVar3;
  string asStack_2c [24];
  allocator aaStack_14 [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,1,in_r2,aaStack_14);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  uVar3 = *in_r1;
  uVar1 = std::__cxx11::string::begin();
  uVar2 = std::__cxx11::string::end();
  __cxx11::regex_traits<char>::transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>>
            ((int)param_1,uVar3,uVar1,uVar2);
  std::__cxx11::string::~string(asStack_2c);
  return (int)param_1;
}
