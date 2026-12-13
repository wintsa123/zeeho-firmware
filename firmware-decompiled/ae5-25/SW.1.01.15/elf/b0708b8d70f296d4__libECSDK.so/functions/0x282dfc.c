// 功能：构造 wostringstream 对象。
// 名称：wostringstream
// 地址：0x282dfc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wostringstream::wostringstream(std::__cxx11::wostringstream&&) */

wostringstream * __thiscall
std::__cxx11::wostringstream::wostringstream(wostringstream *this,wostringstream *param_1)

{
  wostringstream wVar1;
  uint uVar2;
  wostringstream *pwVar3;
  int iVar4;
  ios_base *this_00;
  int iVar5;
  undefined4 uVar6;
  ios_base *piVar7;
  wstreambuf *this_01;
  wostringstream *__s2;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  this_00 = (ios_base *)(this + 0x40);
  ios_base::ios_base(this_00);
  *(undefined4 *)(this + 0xb4) = 0;
  *(undefined4 *)(this + 0xb0) = 0;
  this[0xb8] = (wostringstream)0x0;
  *(undefined4 *)(this + 0xbc) = 0;
  *(undefined4 *)(this + 0xc0) = 0;
  *(undefined4 *)(this + 0xc4) = 0;
  *(undefined4 *)(this + 200) = 0;
  *(undefined **)this = &DAT_0032861c;
  iVar5 = *(int *)param_1;
  *(undefined **)(this + 0x40) = &DAT_00328630;
  piVar7 = (ios_base *)(param_1 + *(int *)(iVar5 + -0xc));
  ios_base::_M_move(this_00,piVar7);
  wios::_M_cache_locale((wios *)this_00,(locale *)(this + 0xac));
  wVar1 = *(wostringstream *)(piVar7 + 0x78);
  uVar6 = *(undefined4 *)(piVar7 + 0x70);
  *(undefined4 *)(piVar7 + 0x70) = 0;
  *(undefined4 *)(this + 0xb4) = *(undefined4 *)(piVar7 + 0x74);
  this_01 = (wstreambuf *)(this + 4);
  *(undefined4 *)(this + 0xb0) = uVar6;
  this[0xb8] = wVar1;
  *(undefined4 *)(this + 0xbc) = 0;
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  *(undefined4 *)this = 0x328654;
  *(undefined4 *)(this + 0x40) = 0x328668;
  local_40 = -1;
  iStack_3c = -1;
  local_30 = -1;
  iVar5 = *(int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 8) == 0) {
    iVar4 = *(int *)(param_1 + 0x14);
    uVar2 = 0;
    if (iVar4 == 0) goto LAB_00282f4e;
LAB_00282f12:
    local_40 = iVar4 - iVar5 >> 2;
    local_30 = *(int *)(param_1 + 0x1c) - iVar5 >> 2;
    if (uVar2 < *(uint *)(param_1 + 0x18)) {
      uVar2 = *(uint *)(param_1 + 0x18);
    }
    iStack_3c = iVar4 - iVar5 >> 0x1f;
  }
  else {
    iStack_54 = *(int *)(param_1 + 8) - iVar5;
    uVar2 = *(uint *)(param_1 + 0x10);
    local_58 = iStack_54 >> 2;
    iVar4 = *(int *)(param_1 + 0x14);
    local_50 = *(int *)(param_1 + 0xc) - iVar5 >> 2;
    local_48 = (int)(uVar2 - iVar5) >> 2;
    iStack_54 = iStack_54 >> 0x1f;
    if (iVar4 != 0) goto LAB_00282f12;
  }
  if (uVar2 != 0) {
    *(int *)(param_1 + 0x2c) = (int)(uVar2 - iVar5) >> 2;
  }
LAB_00282f4e:
  wstreambuf::wstreambuf(this_01,(wstreambuf *)(param_1 + 4));
  uVar6 = *(undefined4 *)(param_1 + 0x24);
  __s2 = param_1 + 0x30;
  *(wostringstream **)(this + 0x28) = this + 0x30;
  pwVar3 = *(wostringstream **)(param_1 + 0x28);
  *(undefined4 *)(this + 0x24) = uVar6;
  *(undefined ***)(this + 4) = &PTR__wstringbuf_00328578;
  if (pwVar3 == __s2) {
    wmemcpy((wchar_t *)(this + 0x30),(wchar_t *)__s2,4);
  }
  else {
    uVar6 = *(undefined4 *)(param_1 + 0x30);
    *(wostringstream **)(this + 0x28) = pwVar3;
    *(undefined4 *)(this + 0x30) = uVar6;
  }
  *(undefined4 *)(this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(wostringstream **)(param_1 + 0x28) = __s2;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  iVar5 = *(int *)(this + 0x28);
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 8) = iVar5 + local_58 * 4;
    *(int *)(this + 0xc) = iVar5 + local_50 * 4;
    *(int *)(this + 0x10) = iVar5 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    wstringbuf::_M_pbump
              ((wchar_t *)this_01,(wchar_t *)(iVar5 + local_40 * 4),
               CONCAT44(local_30,iVar5 + local_30 * 4));
  }
  wstringbuf::_M_sync((wstringbuf *)(param_1 + 4),*(wchar_t **)(param_1 + 0x28),0,0);
  *(wstreambuf **)(this + 0xbc) = this_01;
  return this;
}
