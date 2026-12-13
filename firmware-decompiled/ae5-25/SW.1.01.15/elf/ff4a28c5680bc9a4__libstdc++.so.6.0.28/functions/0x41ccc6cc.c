// 功能：功能未能确认；可见对 _M_leak_hard 的调用。
// 名称：rend
// 地址：0x41ccc6cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::rend() */

void std::string::rend(void)

{
  int *in_r0;
  string *in_r1;
  int iVar1;

  iVar1 = *(int *)in_r1;
  if (-1 < *(int *)(iVar1 + -4)) {
    _M_leak_hard(in_r1);
    iVar1 = *(int *)in_r1;
  }
  *in_r0 = iVar1;
  return;
}
