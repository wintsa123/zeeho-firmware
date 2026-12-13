// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_M_id
// 地址：0x41caaab0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41caaae2) */
/* std::locale::id::_M_id() const */

int __thiscall std::locale::id::_M_id(id *this)

{
  bool bVar1;
  int iVar2;

  iVar2 = *(int *)this;
  if (iVar2 == 0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(&_S_refcount);
      bVar1 = (bool)hasExclusiveAccess(&_S_refcount);
    } while (!bVar1);
    iVar2 = _S_refcount + 1;
    DataMemoryBarrier(0x1b);
    _S_refcount = _S_refcount + 1;
    *(int *)this = iVar2;
  }
  return iVar2 + -1;
}
