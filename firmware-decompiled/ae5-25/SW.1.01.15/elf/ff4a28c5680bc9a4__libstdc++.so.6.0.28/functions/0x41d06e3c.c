// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41d06e3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  wchar_t *__s2;
  int *in_r2;
  undefined4 uVar5;
  wchar_t *pwVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  wstreambuf *this_00;
  ios_base *this_01;
  ios_base *piVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (wstreambuf *)(this + 4);
  uVar5 = *(undefined4 *)(param_1 + 8);
  iVar7 = *(int *)(*(int *)(param_1 + 4) + -0xc);
  iVar2 = *(int *)(*in_r2 + -0xc);
  this_01 = (ios_base *)(this + iVar7);
  *(int *)this = *(int *)(param_1 + 4);
  piVar10 = (ios_base *)((int)in_r2 + iVar2);
  *(undefined4 *)(this + iVar7) = uVar5;
  ios_base::_M_move(this_01,piVar10);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar5 = *(undefined4 *)(piVar10 + 0x70);
  iVar1 = piVar10[0x78];
  *(undefined4 *)(piVar10 + 0x70) = 0;
  *(undefined4 *)(this_01 + 0x74) = *(undefined4 *)(piVar10 + 0x74);
  iVar2 = *(int *)param_1;
  *(undefined4 *)(this_01 + 0x70) = uVar5;
  this_01[0x78] = iVar1;
  *(undefined4 *)(this_01 + 0x7c) = 0;
  iVar4 = *(int *)(iVar2 + -0xc);
  *(int *)this = iVar2;
  iVar8 = in_r2[2];
  local_58 = 0xffffffffffffffff;
  iVar2 = -1;
  iVar7 = -1;
  iVar11 = in_r2[10];
  *(undefined4 *)(this + iVar4) = *(undefined4 *)(param_1 + 0xc);
  local_40 = 0xffffffffffffffff;
  iVar4 = -1;
  if (iVar8 == 0) {
    iVar3 = in_r2[5];
    uVar9 = 0;
    if (iVar3 == 0) goto LAB_41d06f44;
LAB_41d06f06:
    if (uVar9 < (uint)in_r2[6]) {
      uVar9 = in_r2[6];
    }
    iVar4 = in_r2[7] - iVar11 >> 2;
    local_40 = CONCAT44(iVar3 - iVar11 >> 0x1f,iVar3 - iVar11 >> 2);
  }
  else {
    iVar8 = iVar8 - iVar11;
    uVar9 = in_r2[4];
    iVar3 = in_r2[5];
    iVar2 = in_r2[3] - iVar11 >> 2;
    iVar7 = (int)(uVar9 - iVar11) >> 2;
    local_58 = CONCAT44(iVar8 >> 0x1f,iVar8 >> 2);
    if (iVar3 != 0) goto LAB_41d06f06;
  }
  if (uVar9 != 0) {
    in_r2[0xb] = (int)(uVar9 - iVar11) >> 2;
  }
LAB_41d06f44:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_r2 + 1));
  iVar8 = in_r2[9];
  __s2 = in_r2 + 0xc;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  *(int *)(this + 0x24) = iVar8;
  pwVar6 = (wchar_t *)in_r2[10];
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d6675c;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x30),__s2,4);
  }
  else {
    iVar8 = in_r2[0xc];
    *(wchar_t **)(this + 0x28) = pwVar6;
    *(int *)(this + 0x30) = iVar8;
  }
  in_r2[10] = (int)__s2;
  *(int *)(this + 0x2c) = in_r2[0xb];
  iVar8 = *(int *)(this + 0x28);
  in_r2[0xb] = 0;
  in_r2[0xc] = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 8) = iVar8 + (int)local_58 * 4;
    *(int *)(this + 0xc) = iVar8 + iVar2 * 4;
    *(int *)(this + 0x10) = iVar8 + iVar7 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar8 + (int)local_40 * 4),
               CONCAT44(iVar4,iVar8 + iVar4 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 1),(wchar_t *)in_r2[10],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_00;
  return this;
}
