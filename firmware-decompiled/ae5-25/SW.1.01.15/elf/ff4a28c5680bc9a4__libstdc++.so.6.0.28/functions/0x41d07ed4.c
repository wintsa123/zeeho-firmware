// 功能：构造 wstringstream 对象。
// 名称：wstringstream
// 地址：0x41d07ed4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringstream::wstringstream(std::__cxx11::wstringstream&&) */

wstringstream * __thiscall
std::__cxx11::wstringstream::wstringstream(wstringstream *this,wstringstream *param_1)

{
  int iVar1;
  wstringstream wVar2;
  int iVar3;
  int iVar4;
  wstringstream *__s2;
  int iVar5;
  wstringstream *pwVar6;
  int iVar7;
  uint uVar8;
  ios_base *this_00;
  ios_base *piVar9;
  wstreambuf *this_01;
  undefined4 uVar10;
  int iVar11;
  undefined8 local_58;
  undefined8 local_40;

  this_00 = (ios_base *)(this + 0x48);
  ios_base::ios_base(this_00);
  iVar4 = *(int *)param_1;
  uVar10 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0xb8) = 0;
  *(undefined4 *)(this + 0xbc) = 0;
  this[0xc0] = (wstringstream)0x0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined4 *)(this + 0xcc) = 0;
  *(undefined4 *)(this + 0xd0) = 0;
  *(undefined4 *)(this + 4) = uVar10;
  piVar9 = (ios_base *)(param_1 + *(int *)(iVar4 + -0xc));
  *(undefined **)this = &DAT_41d66888;
  *(undefined **)(this + 0x48) = &DAT_41d6689c;
  ios_base::_M_move(this_00,piVar9);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xb4));
  uVar10 = *(undefined4 *)(piVar9 + 0x70);
  wVar2 = *(wstringstream *)(piVar9 + 0x78);
  *(undefined4 *)(this + 0xbc) = *(undefined4 *)(piVar9 + 0x74);
  *(undefined4 *)(this + 0xb8) = uVar10;
  this[0xc0] = wVar2;
  *(undefined4 *)(piVar9 + 0x70) = 0;
  this_01 = (wstreambuf *)(this + 0xc);
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  iVar7 = *(int *)(param_1 + 0x10);
  local_58 = 0xffffffffffffffff;
  iVar3 = -1;
  iVar4 = -1;
  *(undefined4 *)(this + 8) = 0x41d66928;
  iVar11 = *(int *)(param_1 + 0x30);
  *(undefined4 *)this = 0x41d66914;
  *(undefined4 *)(this + 0x48) = 0x41d6693c;
  local_40 = 0xffffffffffffffff;
  iVar1 = -1;
  if (iVar7 == 0) {
    iVar5 = *(int *)(param_1 + 0x1c);
    uVar8 = 0;
    if (iVar5 == 0) goto LAB_41d0800e;
LAB_41d07fcc:
    iVar1 = *(int *)(param_1 + 0x24) - iVar11 >> 2;
    if (uVar8 < *(uint *)(param_1 + 0x20)) {
      uVar8 = *(uint *)(param_1 + 0x20);
    }
    local_40 = CONCAT44(iVar5 - iVar11 >> 0x1f,iVar5 - iVar11 >> 2);
  }
  else {
    iVar7 = iVar7 - iVar11;
    uVar8 = *(uint *)(param_1 + 0x18);
    iVar5 = *(int *)(param_1 + 0x1c);
    iVar3 = *(int *)(param_1 + 0x14) - iVar11 >> 2;
    iVar4 = (int)(uVar8 - iVar11) >> 2;
    local_58 = CONCAT44(iVar7 >> 0x1f,iVar7 >> 2);
    if (iVar5 != 0) goto LAB_41d07fcc;
  }
  if (uVar8 != 0) {
    *(int *)(param_1 + 0x34) = (int)(uVar8 - iVar11) >> 2;
  }
LAB_41d0800e:
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(param_1 + 0xc));
  uVar10 = *(undefined4 *)(param_1 + 0x2c);
  __s2 = param_1 + 0x38;
  *(wstringstream **)(this + 0x30) = this + 0x38;
  *(undefined4 *)(this + 0x2c) = uVar10;
  pwVar6 = *(wstringstream **)(param_1 + 0x30);
  *(undefined ***)(this + 0xc) = &PTR__wstringbuf_41d6675c;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x38),(wchar_t *)__s2,4);
  }
  else {
    uVar10 = *(undefined4 *)(param_1 + 0x38);
    *(wstringstream **)(this + 0x30) = pwVar6;
    *(undefined4 *)(this + 0x38) = uVar10;
  }
  *(wstringstream **)(param_1 + 0x30) = __s2;
  *(undefined4 *)(this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  iVar7 = *(int *)(this + 0x30);
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  if (local_58._4_4_ != -1 || (int)local_58 != -1) {
    *(int *)(this + 0x10) = iVar7 + (int)local_58 * 4;
    *(int *)(this + 0x14) = iVar7 + iVar3 * 4;
    *(int *)(this + 0x18) = iVar7 + iVar4 * 4;
  }
  if (local_40._4_4_ != -1 || (int)local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_01,(wchar_t *)(iVar7 + (int)local_40 * 4),
               CONCAT44(iVar7,iVar7 + iVar1 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 0xc),*(wchar_t **)(param_1 + 0x30),0,0);
  *(wstreambuf **)(this + 0xc4) = this_01;
  return this;
}
