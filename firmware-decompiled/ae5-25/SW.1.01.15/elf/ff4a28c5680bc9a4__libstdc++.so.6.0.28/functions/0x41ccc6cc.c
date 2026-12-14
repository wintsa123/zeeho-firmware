// 功能：实现 rend：处理相关业务逻辑；调用 std::string::rend、_M_leak_hard，根据条件分支处理，返回处理结果。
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
