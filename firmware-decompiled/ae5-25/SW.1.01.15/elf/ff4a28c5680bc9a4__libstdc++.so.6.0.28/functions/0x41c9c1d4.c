// 功能：功能未能确认；可见对 DataMemoryBarrier、ExclusiveAccess 的调用。
// 名称：_M_addref
// 地址：0x41c9c1d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__exception_ptr::exception_ptr::_M_addref() */

void __thiscall std::__exception_ptr::exception_ptr::_M_addref(exception_ptr *this)

{
  bool bVar1;
  int *piVar2;

  if (*(int *)this != 0) {
    piVar2 = (int *)(*(int *)this + -0x80);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
    DataMemoryBarrier(0x1b);
  }
  return;
}
