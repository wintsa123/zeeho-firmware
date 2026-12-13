// 功能：功能未能确认；可见对 _M_get_use_count、DataMemoryBarrier 的调用。
// 名称：_M_add_ref_lock_nothrow
// 地址：0x3f7480
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock_nothrow() */

undefined4 __thiscall
std::_Sp_counted_base<(__gnu_cxx::_Lock_policy)2>::_M_add_ref_lock_nothrow
          (_Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *this)

{
  bool bVar1;
  int iVar2;
  _Sp_counted_base<(__gnu_cxx::_Lock_policy)2> *p_Var3;
  int local_14;

  local_14 = _M_get_use_count(this);
  do {
    if (local_14 == 0) {
      return 0;
    }
    p_Var3 = this + 4;
    DataMemoryBarrier(0x1b);
    ExclusiveAccess(p_Var3);
    iVar2 = *(int *)p_Var3;
    bVar1 = false;
    if (iVar2 == local_14) {
      bVar1 = (bool)hasExclusiveAccess(p_Var3);
      if (bVar1) {
        *(int *)p_Var3 = local_14 + 1;
      }
      DataMemoryBarrier(0x1b);
    }
    if (!bVar1) {
      local_14 = iVar2;
    }
  } while ((bool)((bVar1 ^ 1U) & 1));
  return 1;
}
