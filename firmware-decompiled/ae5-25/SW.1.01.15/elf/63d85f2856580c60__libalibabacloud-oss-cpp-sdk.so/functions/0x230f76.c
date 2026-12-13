// 功能：构造 _Executor 对象。
// 名称：_Executor
// 地址：0x230f76
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   true>::_Executor(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > > >&, std::__cxx11::basic_regex<char, std::__cxx11::regex_traits<char> >
   const&, std::regex_constants::match_flag_type) */

_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,true>
* __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,true>
::_Executor(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,true>
            *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
           undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>
  aaStack_14 [4];

  vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
  ::vector((vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
            *)this);
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator
            ((__normal_iterator<char_const*,std::__cxx11::string> *)(this + 0xc));
  *(undefined4 *)(this + 0x10) = param_2;
  *(undefined4 *)(this + 0x14) = param_3;
  *(int *)(this + 0x18) = param_5;
  uVar1 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>const,(__gnu_cxx::_Lock_policy)2,false,false>
                       *)(param_5 + 8));
  *(undefined4 *)(this + 0x1c) = uVar1;
  *(undefined4 *)(this + 0x20) = param_4;
  uVar2 = vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::size
                    ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>
                      *)(*(int *)(this + 0x1c) + 0x1c));
  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  allocator(aaStack_14);
  vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
  ::vector((vector<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>,std::allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>>
            *)(this + 0x24),uVar2,(allocator *)aaStack_14);
  allocator<std::pair<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,int>>::
  ~allocator(aaStack_14);
  uVar2 = _NFA_base::_M_start(*(_NFA_base **)(this + 0x1c));
  vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>>::size
            ((vector<std::__detail::_State<char>,std::allocator<std::__detail::_State<char>>> *)
             (*(int *)(this + 0x1c) + 0x1c));
  _State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
  ::_State_info((long)(this + 0x30),uVar2);
  iVar3 = regex_constants::operator&(param_6,0x80);
  if (iVar3 != 0) {
    uVar1 = regex_constants::operator~((regex_constants *)0x1);
    uVar1 = regex_constants::operator&(param_6,uVar1);
    uVar4 = regex_constants::operator~((regex_constants *)0x4);
    param_6 = regex_constants::operator&(uVar1,uVar4);
  }
  *(undefined4 *)(this + 0x38) = param_6;
  return this;
}
