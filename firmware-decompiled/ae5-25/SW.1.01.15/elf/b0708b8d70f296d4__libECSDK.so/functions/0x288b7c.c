// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_M_refcopy
// 地址：0x288b7c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00288b92) */
/* std::string::_Rep::_M_refcopy() */

_Rep * __thiscall std::string::_Rep::_M_refcopy(_Rep *this)

{
  bool bVar1;
  _Rep *p_Var2;

  if (this != (_Rep *)_S_empty_rep_storage) {
    p_Var2 = this + 8;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(p_Var2);
      bVar1 = (bool)hasExclusiveAccess(p_Var2);
    } while (!bVar1);
    *(int *)p_Var2 = *(int *)p_Var2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return this + 0xc;
}
