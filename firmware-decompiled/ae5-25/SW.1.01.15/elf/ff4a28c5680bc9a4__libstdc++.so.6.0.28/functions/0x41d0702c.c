// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x41d0702c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

{
  int iVar1;
  wostringstream wVar2;
  int iVar3;
  int iVar4;
  wostringstream *__s2;
  int iVar5;
  wostringstream *pwVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  ios_base *this_00;
  ios_base *piVar10;
  wstreambuf *this_01;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  iVar4 = *(int *)param_1;
  *(undefined4 *)(this + 0xb4) = 0;
  iVar4 = *(int *)(iVar4 + -0xc);
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb8] = (wostringstream)0x0;
  piVar10 = (ios_base *)(param_1 + iVar4);
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined **)this = &DAT_41d66800;
  *(undefined **)(this + 0x40) = &DAT_41d66814;
  ios_base::_M_move(this_00,piVar10);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xac));
  uVar7 = *(undefined4 *)(piVar10 + 0x70);
  wVar2 = *(wostringstream *)(piVar10 + 0x78);
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(piVar10 + 0x74);
  *(undefined4 *)(this + 0xb0) = uVar7;
  *(undefined4 *)(piVar10 + 0x70) = 0;
  this_01 = (wstreambuf *)(this + 4);
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xb8] = wVar2;
  iVar8 = *(int *)(param_1 + 8);
  *(undefined4 *)(this + 0x40) = 0x41d6684c;
  iVar11 = *(int *)(param_1 + 0x28);
  local_58 = 0xffffffffffffffff;
  iVar3 = -1;
  iVar4 = -1;
  *(undefined4 *)this = 0x41d66838;
  local_40 = 0xffffffffffffffff;
  iVar1 = -1;
  if (iVar8 == 0) {
    iVar5 = *(int *)(param_1 + 0x14);
    uVar9 = 0;
    if (iVar5 == 0) goto LAB_41d0715a;
LAB_41d07118:
    iVar1 = *(int *)(param_1 + 0x1c) - iVar11 >> 2;
    if (uVar9 < *(uint *)(param_1 + 0x18)) {
      uVar9 = *(uint *)(param_1 + 0x18);
    }
    local_40 = CONCAT44(iVar5 - iVar11 >> 0x1f,iVar5 - iVar11 >> 2);
  }
  else {
    iVar8 = iVar8 - iVar11;
    uVar9 = *(uint *)(param_1 + 0x10);
    iVar5 = *(int *)(param_1 + 0x14);
    iVar3 = *(int *)(param_1 + 0xc) - iVar11 >> 2;
    iVar4 = (int)(uVar9 - iVar11) >> 2;
    local_58 = CONCAT44(iVar8 >> 0x1f,iVar8 >> 2);
    if (iVar5 != 0) goto LAB_41d07118;
  }
  if (uVar9 != 0) {
    *(int *)(param_1 + 0x2c) = (int)(uVar9 - iVar11) >> 2;
  }
LAB_41d0715a:
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(param_1 + 4));
  uVar7 = *(undefined4 *)(param_1 + 0x24);
  __s2 = param_1 + 0x30;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  *(undefined4 *)(this + 0x24) = uVar7;
  pwVar6 = *(wostringstream **)(param_1 + 0x28);
  *(undefined ***)(this + 4) = &PTR__wstringbuf_41d6675c;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x30),(wchar_t *)__s2,4);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x30);
    *(wostringstream **)(this + 0x28) = pwVar6;
    *(undefined4 *)(this + 0x30) = uVar7;
  }
  *(wostringstream **)(param_1 + 0x28) = __s2;
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  iVar8 = *(int *)(this + 0x28);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 8) = iVar8 + (int)local_58 * 4;
    *(int *)(this + 0xc) = iVar8 + iVar3 * 4;
    *(int *)(this + 0x10) = iVar8 + iVar4 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_01,(wchar_t *)(iVar8 + (int)local_40 * 4),
               CONCAT44(iVar8,iVar8 + iVar1 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 4),*(wchar_t **)(param_1 + 0x28),0,0);
  *(wstreambuf **)(this + 0xbc) = this_01;
  return this;
}
