// 功能：实现 rbegin：处理相关业务逻辑；调用 std::wstring::rbegin、_M_leak_hard，根据条件分支处理，返回处理结果。
// 名称：rbegin
// 地址：0x41cce984
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::rbegin() */

void std::wstring::rbegin(void)

{
  int *in_r0;
  wstring *in_r1;
  int iVar1;

  iVar1 = *(int *)in_r1;
  if (-1 < *(int *)(iVar1 + -4)) {
    _M_leak_hard(in_r1);
    iVar1 = *(int *)in_r1;
  }
  *in_r0 = iVar1 + *(int *)(iVar1 + -0xc) * 4;
  return;
}
