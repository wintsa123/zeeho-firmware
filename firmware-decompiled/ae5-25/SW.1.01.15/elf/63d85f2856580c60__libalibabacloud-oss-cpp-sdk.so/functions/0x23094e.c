// 功能：构造 _Compiler 对象。
// 名称：_Compiler
// 地址：0x23094e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_Compiler(char const*, char const*,
   std::locale const&, std::regex_constants::syntax_option_type) */

_Compiler<std::__cxx11::regex_traits<char>> * __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_Compiler
          (_Compiler<std::__cxx11::regex_traits<char>> *this,undefined4 param_1,undefined4 param_2,
          locale *param_3,undefined4 param_5)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  ctype *pcVar4;
  _NFA *p_Var5;
  _NFA_base *this_00;
  long lVar6;
  _NFA<std::__cxx11::regex_traits<char>> *p_Var7;
  _StateSeq<std::__cxx11::regex_traits<char>> a_Stack_2c [12];
  undefined1 auStack_20 [4];
  _StateSeq a_Stack_1c [12];

  uVar2 = regex_constants::operator|(0x10,0x20);
  uVar2 = regex_constants::operator|(uVar2,0x40);
  uVar2 = regex_constants::operator|(uVar2,0x100);
  uVar2 = regex_constants::operator|(uVar2,0x200);
  uVar2 = regex_constants::operator|(uVar2,0x80);
  iVar3 = regex_constants::operator&(param_5,uVar2);
  if (iVar3 == 0) {
    param_5 = regex_constants::operator|(param_5,0x10);
  }
  *(undefined4 *)this = param_5;
  uVar2 = *(undefined4 *)this;
  std::locale::locale(auStack_20,param_3);
  _Scanner<char>::_Scanner((_Scanner<char> *)(this + 4),param_1,param_2,uVar2,auStack_20);
  std::locale::~locale(auStack_20);
  make_shared<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,std::locale_const&,std::regex_constants::syntax_option_type&>
            (this + 0xc4,param_3);
  std::__cxx11::string::string((string *)(this + 0xcc));
  stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
  ::
  stack<std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>,void>
            ((stack<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::deque<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>>>
              *)(this + 0xe4));
  iVar3 = __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
          ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                        *)(this + 0xc4));
  *(int *)(this + 0x10c) = iVar3 + 0x28;
  pcVar4 = std::use_facet<std::ctype<char>>(param_3);
  *(ctype **)(this + 0x110) = pcVar4;
  p_Var5 = (_NFA *)__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                   ::operator*((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                                *)(this + 0xc4));
  this_00 = (_NFA_base *)
            __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
            ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                          *)(this + 0xc4));
  lVar6 = _NFA_base::_M_start(this_00);
  _StateSeq<std::__cxx11::regex_traits<char>>::_StateSeq(a_Stack_2c,p_Var5,lVar6);
  p_Var7 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_begin(p_Var7);
  _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_2c,lVar6);
  _M_disjunction(this);
  cVar1 = _M_match_token(this,0x1b);
  if (cVar1 != '\x01') {
    std::__throw_regex_error(5);
  }
  _M_pop();
  _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_2c,a_Stack_1c);
  p_Var7 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_subexpr_end(p_Var7);
  _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_2c,lVar6);
  p_Var7 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  lVar6 = _NFA<std::__cxx11::regex_traits<char>>::_M_insert_accept(p_Var7);
  _StateSeq<std::__cxx11::regex_traits<char>>::_M_append(a_Stack_2c,lVar6);
  p_Var7 = (_NFA<std::__cxx11::regex_traits<char>> *)
           __shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<std::__detail::_NFA<std::__cxx11::regex_traits<char>>,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xc4));
  _NFA<std::__cxx11::regex_traits<char>>::_M_eliminate_dummy(p_Var7);
  return this;
}
