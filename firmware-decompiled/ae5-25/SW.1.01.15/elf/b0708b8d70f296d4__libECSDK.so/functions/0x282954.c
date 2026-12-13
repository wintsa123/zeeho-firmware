// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x282954
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream
          (wostringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar1 = param_1[1];
  *(int *)this = iVar1;
  iVar1 = *(int *)(iVar1 + -0xc);
  *(int *)(this + iVar1) = param_1[2];
  wios::init((wios *)(this + iVar1),(wstreambuf *)0x0);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[3];
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined ***)(this + 4) = &PTR__wstreambuf_00328898;
  *(undefined4 *)(this + 0x1c) = 0;
  locale::locale((locale *)(this + 0x20));
  iVar3 = *param_3;
  iVar1 = param_3[1];
  *(undefined4 *)(this + 0x24) = 0;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x28,iVar3,iVar3 + iVar1 * 4,0);
  *(uint *)(this + 0x24) = param_4 | 0x10;
  uVar2 = 0;
  if ((param_4 & 3) != 0) {
    uVar2 = *(uint *)(this + 0x2c);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 4),*(wchar_t **)(this + 0x28),0,uVar2);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 4));
  return this;
}
