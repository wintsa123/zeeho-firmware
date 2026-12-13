// 功能：__gnu_cxx：比较两个值是否不同。
// 名称：operator!=
// 地址：0x2325a2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool
   __gnu_cxx::TEMPNAMEPLACEHOLDERVALUE(__gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > > > const&,
   __gnu_cxx::__normal_iterator<std::__detail::_State<char>*,
   std::vector<std::__detail::_State<char>, std::allocator<std::__detail::_State<char> > > > const&)
    */

bool __gnu_cxx::operator!=(__normal_iterator *param_1,__normal_iterator *param_2)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                  ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                          *)param_1);
  iVar2 = *piVar1;
  piVar1 = (int *)__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                  ::base((__normal_iterator<std::__detail::_State<char>*,std::vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>>
                          *)param_2);
  return iVar2 != *piVar1;
}
