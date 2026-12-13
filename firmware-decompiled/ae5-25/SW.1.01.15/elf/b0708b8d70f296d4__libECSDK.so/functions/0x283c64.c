// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x283c64
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstringstream&&) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  ios_base iVar1;
  int iVar2;
  undefined4 uVar3;
  int *in_r2;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  wchar_t *__s2;
  wstreambuf *this_00;
  ios_base *this_01;
  ios_base *piVar7;
  int iVar8;
  wchar_t *pwVar9;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar5 = *(int *)(param_1 + 8);
  iVar8 = in_r2[1];
  this_00 = (wstreambuf *)(this + 0xc);
  *(int *)this = iVar5;
  iVar2 = *in_r2;
  *(undefined4 *)(this + *(int *)(iVar5 + -0xc)) = *(undefined4 *)(param_1 + 0xc);
  *(int *)(this + 4) = iVar8;
  this_01 = (ios_base *)(this + *(int *)(iVar5 + -0xc));
  piVar7 = (ios_base *)((int)in_r2 + *(int *)(iVar2 + -0xc));
  ios_base::_M_move(this_01,piVar7);
  wios::_M_cache_locale((wios *)this_01,(locale *)(this_01 + 0x6c));
  uVar3 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  uVar4 = *(undefined4 *)(piVar7 + 0x74);
  iVar1 = piVar7[0x78];
  *(undefined4 *)(this_01 + 0x70) = uVar3;
  *(undefined4 *)(this_01 + 0x7c) = 0;
  iVar2 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(this_01 + 0x74) = uVar4;
  this_01[0x78] = iVar1;
  in_r2[1] = 0;
  *(int *)(this + 8) = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc) + 8) = *(undefined4 *)(param_1 + 0x14);
  iVar2 = *(int *)(param_1 + 4);
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x1c);
  iVar2 = *(int *)param_1;
  *(int *)this = iVar2;
  *(undefined4 *)(this + *(int *)(iVar2 + -0xc)) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x24);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  iVar2 = in_r2[0xc];
  local_40 = -1;
  iStack_3c = -1;
  local_30 = -1;
  if (in_r2[4] == 0) {
    iVar5 = in_r2[7];
    uVar6 = 0;
    if (iVar5 == 0) goto LAB_00283dc8;
LAB_00283d86:
    local_40 = iVar5 - iVar2 >> 2;
    if (uVar6 < (uint)in_r2[8]) {
      uVar6 = in_r2[8];
    }
    local_30 = in_r2[9] - iVar2 >> 2;
    iStack_3c = iVar5 - iVar2 >> 0x1f;
  }
  else {
    iStack_54 = in_r2[4] - iVar2;
    uVar6 = in_r2[6];
    local_58 = iStack_54 >> 2;
    iVar5 = in_r2[7];
    iStack_54 = iStack_54 >> 0x1f;
    local_50 = in_r2[5] - iVar2 >> 2;
    local_48 = (int)(uVar6 - iVar2) >> 2;
    if (iVar5 != 0) goto LAB_00283d86;
  }
  if (uVar6 != 0) {
    in_r2[0xd] = (int)(uVar6 - iVar2) >> 2;
  }
LAB_00283dc8:
  wstreambuf::wstreambuf(this_00,(wstreambuf *)(in_r2 + 3));
  iVar2 = in_r2[0xb];
  __s2 = in_r2 + 0xe;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  pwVar9 = (wchar_t *)in_r2[0xc];
  *(int *)(this + 0x2c) = iVar2;
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_00328578;
  if (pwVar9 == __s2) {
    wmemcpy((wchar_t *)(this + 0x38),__s2,4);
  }
  else {
    iVar2 = in_r2[0xe];
    *(wchar_t **)(this + 0x30) = pwVar9;
    *(int *)(this + 0x38) = iVar2;
  }
  *(int *)(this + 0x34) = in_r2[0xd];
  in_r2[0xc] = (int)__s2;
  in_r2[0xd] = 0;
  iVar2 = *(int *)(this + 0x30);
  in_r2[0xe] = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 0x10) = iVar2 + local_58 * 4;
    *(int *)(this + 0x14) = iVar2 + local_50 * 4;
    *(int *)(this + 0x18) = iVar2 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_00,(wchar_t *)(iVar2 + local_40 * 4),
               CONCAT44(local_30,iVar2 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(in_r2 + 3),(wchar_t *)in_r2[0xc],0,0);
  *(wstreambuf **)(this + *(int *)(*(int *)this + -0xc) + 0x7c) = this_00;
  return this;
}
