// 功能：实现 use_facet<std::__cxx11::numpunct<char>>：处理相关业务逻辑；调用 std::__cxx11::numpunct<char> const& std::use_facet<std::__cxx11::numpunct<char> >、std::use_facet<std::__cxx11::numpunct<char>>、locale::id::_M_id、__throw_bad_cast、__dynamic_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：use_facet<std::__cxx11::numpunct<char>>
// 地址：0x41cd9870
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::numpunct<char> const& std::use_facet<std::__cxx11::numpunct<char> >(std::locale
   const&) */

numpunct * std::use_facet<std::__cxx11::numpunct<char>>(locale *param_1)

{
  uint uVar1;
  int iVar2;
  numpunct *pnVar3;

  uVar1 = locale::id::_M_id((id *)&__cxx11::numpunct<char>::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  pnVar3 = (numpunct *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,&__cxx11::numpunct<char>::typeinfo,0);
  if (pnVar3 == (numpunct *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return pnVar3;
}
