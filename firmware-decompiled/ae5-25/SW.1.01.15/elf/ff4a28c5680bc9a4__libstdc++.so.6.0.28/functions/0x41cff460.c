// 功能：析构 wostream 对象。
// 名称：~wostream
// 地址：0x41cff460
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wostream::~wostream() */

void __thiscall std::wostream::~wostream(wostream *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  return;
}
