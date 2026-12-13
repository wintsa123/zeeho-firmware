// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41cc9ea0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wistringstream::wistringstream(std::wistringstream&&) */

wistringstream * __thiscall
std::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  wistringstream wVar1;
  int iVar2;
  undefined4 uVar3;
  ios_base *piVar4;
  ios_base *this_00;

  this_00 = (ios_base *)(this + 0x30);
  ios_base::ios_base(this_00);
  uVar3 = *(undefined4 *)(param_1 + 4);
  iVar2 = *(int *)param_1;
  this[0xa8] = (wistringstream)0x0;
  *(undefined4 *)(this + 0xa0) = 0;
  *(undefined4 *)(this + 0xa4) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 4) = uVar3;
  iVar2 = *(int *)(iVar2 + -0xc);
  *(undefined **)this = &DAT_41d64fdc;
  piVar4 = (ios_base *)(param_1 + iVar2);
  *(undefined **)(this + 0x30) = &DAT_41d64ff0;
  ios_base::_M_move(this_00,piVar4);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0x9c));
  uVar3 = *(undefined4 *)(piVar4 + 0x74);
  wVar1 = *(wistringstream *)(piVar4 + 0x78);
  *(undefined4 *)(this + 0xa0) = *(undefined4 *)(piVar4 + 0x70);
  *(undefined4 *)(this + 0xa4) = uVar3;
  this[0xa8] = wVar1;
  *(undefined4 *)(piVar4 + 0x70) = 0;
  *(undefined4 *)(this + 0xac) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)this = 0x41d65014;
  *(undefined4 *)(this + 0x30) = 0x41d65028;
  wstreambuf::wstreambuf((wstreambuf *)(this + 8),(wstreambuf *)(param_1 + 8));
  uVar3 = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)(this + 0x2c) = uVar3;
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d64f98;
  *(undefined4 *)(param_1 + 0x2c) = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 8),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + 0xac) = (wstreambuf *)(this + 8);
  return this;
}
