// 功能：功能未能确认；可见对 wios::clear 的调用。
// 名称：flush
// 地址：0x41cff4d0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::flush() */

wostream * __thiscall std::wostream::flush(wostream *this)

{
  int iVar1;

  if ((*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) + 0x18))(),
     iVar1 != -1)) {
    return this;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
  return this;
}
