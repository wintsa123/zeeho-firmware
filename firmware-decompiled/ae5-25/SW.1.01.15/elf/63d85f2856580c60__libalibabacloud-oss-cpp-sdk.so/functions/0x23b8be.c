// 功能：new_allocator：在指定位置构造对象。
// 名称：construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
// 地址：0x23b8be
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* void __gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   >::construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >
   const&>(std::__detail::_StateSeq<std::__cxx11::regex_traits<char> >*,
   std::__detail::_StateSeq<std::__cxx11::regex_traits<char> > const&) */

void __thiscall
__gnu_cxx::new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>>::
construct<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>,std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
          (new_allocator<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>> *this,
          _StateSeq *param_1,_StateSeq *param_2)

{
  _StateSeq *p_Var1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  p_Var1 = std::forward<std::__detail::_StateSeq<std::__cxx11::regex_traits<char>>const&>
                     ((type *)param_2);
  puVar2 = operator_new(0xc,param_1);
  uVar3 = *(undefined4 *)(p_Var1 + 4);
  uVar4 = *(undefined4 *)(p_Var1 + 8);
  *puVar2 = *(undefined4 *)p_Var1;
  puVar2[1] = uVar3;
  puVar2[2] = uVar4;
  return;
}
