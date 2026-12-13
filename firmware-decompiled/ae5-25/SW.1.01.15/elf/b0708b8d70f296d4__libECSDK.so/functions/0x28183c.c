// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x28183c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::_Ios_Openmode) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[1];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_2[2];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *(int *)(*param_2 + -0xc);
  *(int *)this = *param_2;
  *(int *)(this + iVar1) = param_2[3];
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x20) = 0;
  locale::locale((locale *)(this + 0x24));
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(uint *)(this + 0x28) = param_3 | 8;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  wios::init((wios *)(this + iVar1),(wstreambuf *)(this + 8));
  return this;
}
