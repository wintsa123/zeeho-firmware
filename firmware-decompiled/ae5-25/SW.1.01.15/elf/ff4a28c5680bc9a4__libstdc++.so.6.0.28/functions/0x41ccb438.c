// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41ccb438
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringstream::wstringstream(std::wstringstream&&) */

wstringstream * __thiscall
std::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int *in_r2;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  ios_base *this_00;
  ios_base *piVar8;

  iVar6 = *(int *)(param_1 + 8);
  uVar7 = *(undefined4 *)(param_1 + 0xc);
  iVar3 = in_r2[1];
  iVar4 = *in_r2;
  iVar2 = *(int *)(iVar6 + -0xc);
  *(int *)this = iVar6;
  *(undefined4 *)(this + iVar2) = uVar7;
  *(int *)(this + 4) = iVar3;
  this_00 = (ios_base *)(this + *(int *)(iVar6 + -0xc));
  piVar8 = (ios_base *)((int)in_r2 + *(int *)(iVar4 + -0xc));
  ios_base::_M_move(this_00,piVar8);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar5 = *(undefined4 *)(piVar8 + 0x70);
  uVar7 = *(undefined4 *)(piVar8 + 0x74);
  iVar1 = piVar8[0x78];
  *(undefined4 *)(piVar8 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar5;
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this_00 + 0x74) = uVar7;
  this_00[0x78] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  iVar3 = *(int *)(param_1 + 4);
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(iVar3 + -0xc);
  *(int *)this = iVar3;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)(this + iVar2) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = uVar7;
  uVar7 = *(undefined4 *)(param_1 + 0x20);
  iVar2 = *(int *)(*(int *)param_1 + -0xc);
  *(int *)this = *(int *)param_1;
  *(undefined4 *)(this + iVar2) = uVar7;
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  wstreambuf::wstreambuf((wstreambuf *)(this + 0xc),(wstreambuf *)(in_r2 + 3));
  iVar2 = in_r2[0xc];
  *(int *)(this + 0x2c) = in_r2[0xb];
  *(int *)(this + 0x30) = iVar2;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d64f98;
  in_r2[0xc] = 0x41d6af30;
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 3),
                      (wchar_t *)(std::wstring::_Rep::_S_empty_rep_storage + 0xc),0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = (wstreambuf *)(this + 0xc);
  return this;
}
