// 功能：构造 basic_string 对象。
// 名称：basic_string
// 地址：0x3ea71c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::basic_string(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> >&&) */

basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> * __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::basic_string
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  char *pcVar1;
  StlAllocator *pSVar2;
  type *ptVar3;
  int iVar4;
  uint uVar5;

  pcVar1 = (char *)_M_local_data(this);
  pSVar2 = (StlAllocator *)
           _M_get_allocator((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                             *)param_1);
  ptVar3 = move<Aws::Crt::StlAllocator<char>&>(pSVar2);
  _Alloc_hider::_Alloc_hider((_Alloc_hider *)this,pcVar1,(StlAllocator *)ptVar3);
  iVar4 = _M_is_local((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                      param_1);
  if (iVar4 == 0) {
    pcVar1 = (char *)_M_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                              *)param_1);
    _M_data(this,pcVar1);
    _M_capacity(this,*(uint *)(param_1 + 0xc));
  }
  else {
    char_traits<char>::copy((char *)(this + 0xc),(char *)(param_1 + 0xc),0x10);
  }
  uVar5 = length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1);
  _M_length(this,uVar5);
  pcVar1 = (char *)_M_local_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                                  *)param_1);
  _M_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1,pcVar1);
  _M_set_length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1,0)
  ;
  return this;
}
