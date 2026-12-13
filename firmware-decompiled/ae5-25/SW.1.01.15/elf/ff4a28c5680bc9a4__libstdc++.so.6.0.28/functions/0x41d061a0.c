// 功能：构造 wistringstream 对象。
// 名称：wistringstream
// 地址：0x41d061a0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wistringstream::wistringstream(std::__cxx11::wistringstream&&) */

wistringstream * __thiscall
std::__cxx11::wistringstream::wistringstream(wistringstream *this,wistringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  wchar_t *__s2;
  int *in_r2;
  int iVar6;
  wchar_t *pwVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  ios_base *this_00;
  wstreambuf *this_01;
  ios_base *piVar11;
  int iVar12;
  undefined8 local_58;
  undefined8 local_40;

  iVar8 = *(int *)(param_1 + 4);
  uVar10 = *(undefined4 *)(param_1 + 8);
  this_01 = (wstreambuf *)(this + 8);
  iVar4 = in_r2[1];
  iVar2 = *(int *)(iVar8 + -0xc);
  iVar6 = *in_r2;
  *(int *)this = iVar8;
  *(undefined4 *)(this + iVar2) = uVar10;
  *(int *)(this + 4) = iVar4;
  this_00 = (ios_base *)(this + *(int *)(iVar8 + -0xc));
  piVar11 = (ios_base *)((int)in_r2 + *(int *)(iVar6 + -0xc));
  ios_base::_M_move(this_00,piVar11);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this_00 + 0x6c));
  uVar5 = *(undefined4 *)(piVar11 + 0x70);
  uVar10 = *(undefined4 *)(piVar11 + 0x74);
  iVar1 = piVar11[0x78];
  *(undefined4 *)(piVar11 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x70) = uVar5;
  iVar4 = *(int *)param_1;
  this_00[0x78] = iVar1;
  *(undefined4 *)(this_00 + 0x74) = uVar10;
  *(undefined4 *)(this_00 + 0x7c) = 0;
  in_r2[1] = 0;
  uVar10 = *(undefined4 *)(param_1 + 0xc);
  iVar2 = *(int *)(iVar4 + -0xc);
  *(int *)this = iVar4;
  iVar8 = in_r2[3];
  *(undefined4 *)(this + iVar2) = uVar10;
  local_58 = 0xffffffffffffffff;
  iVar2 = -1;
  iVar4 = -1;
  iVar12 = in_r2[0xb];
  local_40 = 0xffffffffffffffff;
  iVar6 = -1;
  if (iVar8 == 0) {
    iVar3 = in_r2[6];
    uVar9 = 0;
    if (iVar3 == 0) goto LAB_41d062ac;
LAB_41d0626e:
    if (uVar9 < (uint)in_r2[7]) {
      uVar9 = in_r2[7];
    }
    iVar6 = in_r2[8] - iVar12 >> 2;
    local_40 = CONCAT44(iVar3 - iVar12 >> 0x1f,iVar3 - iVar12 >> 2);
  }
  else {
    iVar8 = iVar8 - iVar12;
    uVar9 = in_r2[5];
    iVar3 = in_r2[6];
    iVar2 = in_r2[4] - iVar12 >> 2;
    iVar4 = (int)(uVar9 - iVar12) >> 2;
    local_58 = CONCAT44(iVar8 >> 0x1f,iVar8 >> 2);
    if (iVar3 != 0) goto LAB_41d0626e;
  }
  if (uVar9 != 0) {
    in_r2[0xc] = (int)(uVar9 - iVar12) >> 2;
  }
LAB_41d062ac:
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(in_r2 + 2));
  iVar8 = in_r2[10];
  __s2 = in_r2 + 0xd;
  *(wistringstream **)(this + 0x2c) = this + 0x34;
  *(int *)(this + 0x28) = iVar8;
  pwVar7 = (wchar_t *)in_r2[0xb];
  *(undefined ***)(this + 8) = &PTR__wstringbuf_41d6675c;
  if (pwVar7 == __s2) {
    wmemcpy((wchar_t *)(this + 0x34),__s2,4);
  }
  else {
    iVar8 = in_r2[0xd];
    *(wchar_t **)(this + 0x2c) = pwVar7;
    *(int *)(this + 0x34) = iVar8;
  }
  in_r2[0xb] = (int)__s2;
  *(int *)(this + 0x30) = in_r2[0xc];
  iVar8 = *(int *)(this + 0x2c);
  in_r2[0xc] = 0;
  in_r2[0xd] = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0xc) = iVar8 + (int)local_58 * 4;
    *(int *)(this + 0x10) = iVar8 + iVar2 * 4;
    *(int *)(this + 0x14) = iVar8 + iVar4 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_01,(wchar_t *)(iVar8 + (int)local_40 * 4),
               CONCAT44(iVar6,iVar8 + iVar6 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 2),(wchar_t *)in_r2[0xb],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_01;
  return this;
}
