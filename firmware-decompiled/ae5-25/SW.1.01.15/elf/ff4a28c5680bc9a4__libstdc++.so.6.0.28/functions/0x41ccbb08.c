// 功能：功能未能确认。
// 名称：crbegin
// 地址：0x41ccbb08
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::crbegin() const */

void std::string::crbegin(void)

{
  int *in_r0;
  int *in_r1;

  *in_r0 = *in_r1 + *(int *)(*in_r1 + -0xc);
  return;
}
