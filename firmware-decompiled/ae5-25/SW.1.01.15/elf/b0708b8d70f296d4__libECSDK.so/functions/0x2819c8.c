// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x2819c8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wstring const&, std::_Ios_Openmode) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream
          (wistringstream *this,int *param_1,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  iVar1 = param_1[1];
  iVar2 = *(int *)(iVar1 + -0xc);
  *(int *)this = iVar1;
  *(int *)(this + iVar2) = param_1[2];
  *(undefined4 *)(this + 4) = 0;
  wios::init((wios *)(this + *(int *)(iVar1 + -0xc)),(wstreambuf *)0x0);
  iVar1 = *param_1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = param_1[3];
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined ***)(this + 8) = &PTR__wstreambuf_00328898;
  locale::locale((locale *)(this + 0x24));
  iVar2 = *param_3;
  iVar1 = param_3[1];
  *(undefined4 *)(this + 0x28) = 0;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_00328578;
  __cxx11::wstring::_M_construct<wchar_t_const*>(this + 0x2c,iVar2,iVar2 + iVar1 * 4,0);
  *(uint *)(this + 0x28) = param_4 | 8;
  uVar3 = 0;
  if ((param_4 & 3) != 0) {
    uVar3 = *(uint *)(this + 0x30);
  }
  wstringbuf::_M_sync((wstringbuf *)(this + 8),*(wchar_t **)(this + 0x2c),0,uVar3);
  wios::init((wios *)(this + *(int *)(*(int *)this + -0xc)),(wstreambuf *)(this + 8));
  return this;
}
