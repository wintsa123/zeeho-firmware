// 功能：_Sp_counted_base：递增共享引用计数。
// 名称：_M_add_ref_copy
// 地址：0x21fbc
// 组件：libresourcemanager_client.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00021fe0) */
/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy() */

void __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_copy
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var2;

  p_Var2 = this + 4;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = *(int *)p_Var2 + 1;
  DataMemoryBarrier(0x1b);
  return;
}
