// 功能：实现 use_facet<std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>：处理相关业务逻辑；调用 std::istreambuf_iterator<char, std::char_traits<char> > > >、std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>、lo…
// 名称：use_facet<std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
// 地址：0x41cd99a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::money_get<char, std::istreambuf_iterator<char, std::char_traits<char> > > const&
   std::use_facet<std::__cxx11::money_get<char, std::istreambuf_iterator<char,
   std::char_traits<char> > > >(std::locale const&) */

money_get *
std::use_facet<std::__cxx11::money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>>
          (locale *param_1)

{
  uint uVar1;
  int iVar2;
  money_get *pmVar3;

  uVar1 = locale::id::_M_id((id *)&__cxx11::
                                   money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>
                                   ::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  pmVar3 = (money_get *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,
                          &__cxx11::
                           money_get<char,std::istreambuf_iterator<char,std::char_traits<char>>>::
                           typeinfo,0);
  if (pmVar3 == (money_get *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return pmVar3;
}
