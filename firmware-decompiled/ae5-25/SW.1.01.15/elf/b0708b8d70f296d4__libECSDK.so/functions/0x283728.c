// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x283728
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::_Ios_Openmode) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = param_2[2];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_2[3];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *(int *)(param_2[4] + -0xc);
  *(int *)(this + 8) = param_2[4];
  *(int *)(this + iVar1 + 8) = param_2[5];
  wios::init((wios *)(this + iVar1 + 8),(wstreambuf *)0x0);
  iVar1 = *(int *)(param_2[1] + -0xc);
  *(int *)this = param_2[1];
  *(int *)(this + iVar1) = param_2[6];
  *(int *)(this + 8) = param_2[7];
  iVar1 = *(int *)(*param_2 + -0xc);
  *(int *)this = *param_2;
  *(int *)(this + iVar1) = param_2[8];
  *(int *)(this + 8) = param_2[9];
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 0xc) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x24) = 0;
  locale::locale((locale *)(this + 0x28));
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 *)(this + 0x38) = 0;
  iVar1 = *(int *)(*(int *)this + -0xc);
  *(undefined4 *)(this + 0x2c) = param_3;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  wios::init((wios *)(this + iVar1),(wstreambuf *)(this + 0xc));
  return this;
}
