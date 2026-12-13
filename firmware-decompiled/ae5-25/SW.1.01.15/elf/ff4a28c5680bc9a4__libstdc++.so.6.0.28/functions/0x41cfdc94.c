// 功能：析构 ostream 对象。
// 名称：~ostream
// 地址：0x41cfdc94
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::ostream::~ostream() */

void __thiscall std::ostream::~ostream(ostream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return;
}
