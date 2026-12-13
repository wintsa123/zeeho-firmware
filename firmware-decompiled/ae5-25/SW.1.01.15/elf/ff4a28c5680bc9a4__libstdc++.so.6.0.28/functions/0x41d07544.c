// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41d07544
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream() */

wstringstream * __thiscall std::__cxx11::wstringstream::wstringstream(wstringstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;
  int iVar3;

  iVar3 = in_r1[2];
  iVar1 = in_r1[3];
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  *(int *)(this + iVar2) = iVar1;
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar3 + -0xc)),(wstreambuf *)0x0);
  iVar2 = in_r1[5];
  iVar1 = *(int *)(in_r1[4] + -0xc);
  *(int *)(this + 8) = in_r1[4];
  *(int *)(this + iVar1 + 8) = iVar2;
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = in_r1[6];
  iVar2 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar2) = iVar1;
  *(int *)(this + 8) = in_r1[7];
  iVar1 = in_r1[8];
  iVar2 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar2) = iVar1;
  *(int *)(this + 8) = in_r1[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  *(undefined4 *)(this + 0x2c) = 0x18;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  wios::init((wios *)(this + iVar1),(wstreambuf *)(this + 0xc));
  return this;
}
