// 功能：构造 istream 对象。
// 名称：istream
// 地址：0x41cec268
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::istream::istream() */

istream * __thiscall std::istream::istream(istream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar2 = *in_r1;
  iVar1 = in_r1[1];
  iVar3 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  *(int *)(this + iVar3) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  ios::init((ios *)(this + *(int *)(iVar2 + -0xc)),(streambuf *)0x0);
  return this;
}
