// 功能：实现 use_facet<std::__timepunct<char>>：处理相关业务逻辑；调用 std::__timepunct<char> const& std::use_facet<std::__timepunct<char> >、std::use_facet<std::__timepunct<char>>、locale::id::_M_id、__throw_bad_cast、__dynamic_cast，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：use_facet<std::__timepunct<char>>
// 地址：0x41cf3f0c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__timepunct<char> const& std::use_facet<std::__timepunct<char> >(std::locale const&) */

__timepunct * std::use_facet<std::__timepunct<char>>(locale *param_1)

{
  uint uVar1;
  int iVar2;
  __timepunct *p_Var3;

  uVar1 = locale::id::_M_id((id *)&__timepunct<char>::id);
  if ((*(uint *)(*(int *)param_1 + 8) <= uVar1) ||
     (iVar2 = *(int *)(*(int *)(*(int *)param_1 + 4) + uVar1 * 4), iVar2 == 0)) {
                    /* WARNING: Subroutine does not return */
    __throw_bad_cast();
  }
  p_Var3 = (__timepunct *)
           __dynamic_cast(iVar2,&locale::facet::typeinfo,&__timepunct<char>::typeinfo,0);
  if (p_Var3 == (__timepunct *)0x0) {
                    /* WARNING: Subroutine does not return */
    __cxa_bad_cast();
  }
  return p_Var3;
}
