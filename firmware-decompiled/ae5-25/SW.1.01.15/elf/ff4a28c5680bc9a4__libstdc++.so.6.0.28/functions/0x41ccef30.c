// 功能：实现 _M_refcopy：处理相关业务逻辑；调用 block、std::wstring::_Rep::_M_refcopy、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：_M_refcopy
// 地址：0x41ccef30
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41ccef64) */
/* std::wstring::_Rep::_M_refcopy() */

_Rep * __thiscall std::wstring::_Rep::_M_refcopy(_Rep *this)

{
  bool bVar1;
  _Rep *p_Var2;

  if (this == (_Rep *)_S_empty_rep_storage) {
    return (_Rep *)(_S_empty_rep_storage + 0xc);
  }
  p_Var2 = this + 8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(p_Var2);
    bVar1 = (bool)hasExclusiveAccess(p_Var2);
  } while (!bVar1);
  *(int *)p_Var2 = *(int *)p_Var2 + 1;
  DataMemoryBarrier(0x1b);
  return this + 0xc;
}
