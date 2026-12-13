// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41d068d4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream() */

wostringstream * __thiscall std::__cxx11::wostringstream::wostringstream(wostringstream *this)

{
  int iVar1;
  int *in_r1;
  int iVar2;

  iVar2 = in_r1[2];
  iVar1 = *(int *)(in_r1[1] + -0xc);
  *(int *)this = in_r1[1];
  *(int *)(this + iVar1) = iVar2;
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar2 = in_r1[3];
  iVar1 = *(int *)(*in_r1 + -0xc);
  *(int *)this = *in_r1;
  *(int *)(this + iVar1) = iVar2;
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_41d669ec;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d6675c;
  *(undefined4 *)(this + 0x24) = 0x10;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  wios::init((wios *)(this + iVar1),(wstreambuf *)(this + 4));
  return this;
}
