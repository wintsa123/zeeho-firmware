// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x41cec138
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::istream(std::streambuf*) */

istream * __thiscall std::istream::istream(istream *this,streambuf *param_1)

{
  streambuf *in_r2;
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)param_1;
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar1 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  *(undefined4 *)(this + iVar1) = uVar3;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar2 + -0xc)),in_r2);
  return this;
}
