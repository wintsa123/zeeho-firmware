// 功能：实现 use_facet<std::__cxx11::moneypunct<wchar_t,false>>：处理相关业务逻辑；调用 std::use_facet<std::__cxx11::moneypunct<wchar_t, false> >、std::use_facet<std::__cxx11::moneypunct<wchar_t,false>>、locale::id::_M_id、__throw_bad_cast、__dynamic_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：use_facet<std::__cxx11::moneypunct<wchar_t,false>>
// 地址：0x41ce2f8c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::moneypunct<wchar_t, false> const& std::use_facet<std::__cxx11::moneypunct<wchar_t,
   false> >(std::locale const&) */

moneypunct * std::use_facet<std::__cxx11::moneypunct<wchar_t,false>>(locale *param_1)

{
  uint uVar1;
  int iVar2;
  moneypunct *pmVar3;

  uVar1 = locale::id::_M_id((id *)&__cxx11::moneypunct<wchar_t,false>::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  pmVar3 = (moneypunct *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,
                          &__cxx11::moneypunct<wchar_t,false>::typeinfo,0);
  if (pmVar3 == (moneypunct *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return pmVar3;
}
