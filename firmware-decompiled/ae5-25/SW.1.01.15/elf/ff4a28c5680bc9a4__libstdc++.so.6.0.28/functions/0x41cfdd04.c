// 功能：功能未能确认；可见对 ios::clear 的调用。
// 名称：flush
// 地址：0x41cfdd04
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::flush() */

ostream * __thiscall std::ostream::flush(ostream *this)

{
  int iVar1;

  if ((*(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) == (int *)0x0) ||
     (iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x78) + 0x18))(),
     iVar1 != -1)) {
    return this;
  }
  ios::clear((ios *)(this + *(int *)(*(int *)this + -0xc)),
             *(uint *)((ios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
  return this;
}
