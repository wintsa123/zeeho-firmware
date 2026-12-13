// 功能：功能未能确认；可见对 wios::clear 的调用。
// 名称：_M_write
// 地址：0x41cff49c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::_M_write(wchar_t const*, int) */

void __thiscall std::wostream::_M_write(wostream *this,wchar_t *param_1,int param_2)

{
  int iVar1;

  iVar1 = (**(code **)(**(int **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) + 0x30))();
  if (param_2 == iVar1) {
    return;
  }
  wios::clear((wios *)(this + *(int *)(*(int *)this + -0xc)),
              *(uint *)((wios *)(this + *(int *)(*(int *)this + -0xc)) + 0x14) | 1);
  return;
}
