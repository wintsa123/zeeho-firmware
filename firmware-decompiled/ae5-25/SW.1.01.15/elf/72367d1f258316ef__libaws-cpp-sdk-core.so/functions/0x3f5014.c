// 功能：hash：执行函数调用运算。
// 名称：operator()
// 地址：0x3f5014
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::hash<Aws::Crt::basic_string_view<char, std::char_traits<char> >
   >::TEMPNAMEPLACEHOLDERVALUE(Aws::Crt::basic_string_view<char, std::char_traits<char> > const&)
   const */

undefined4 __thiscall
std::hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>>::operator()
          (hash<Aws::Crt::basic_string_view<char,std::char_traits<char>>> *this,
          basic_string_view *param_1)

{
  char *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  string asStack_30 [24];
  allocator aaStack_18 [4];
  hash<std::__cxx11::string> ahStack_14 [4];

  pcVar1 = (char *)Aws::Crt::basic_string_view<char,std::char_traits<char>>::data
                             ((basic_string_view<char,std::char_traits<char>> *)param_1);
  uVar2 = Aws::Crt::basic_string_view<char,std::char_traits<char>>::size
                    ((basic_string_view<char,std::char_traits<char>> *)param_1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_30,pcVar1,uVar2,aaStack_18);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
  uVar3 = hash<std::__cxx11::string>::operator()(ahStack_14,asStack_30);
  std::__cxx11::string::~string(asStack_30);
  return uVar3;
}
