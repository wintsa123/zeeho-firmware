// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x41d05a98
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstringbuf&&) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  wstringbuf *pwVar6;
  uint uVar7;
  int iVar8;
  wstringbuf *__s2;
  int iVar9;
  undefined8 local_50;
  undefined8 local_38;

  local_50 = 0xffffffffffffffff;
  iVar1 = -1;
  iVar3 = -1;
  iVar8 = *(int *)(param_1 + 0x24);
  local_38 = 0xffffffffffffffff;
  iVar4 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar7 = 0;
    if (iVar2 == 0) goto LAB_41d05b3a;
LAB_41d05afe:
    if (uVar7 < *(uint *)(param_1 + 0x14)) {
      uVar7 = *(uint *)(param_1 + 0x14);
    }
    iVar4 = *(int *)(param_1 + 0x18) - iVar8 >> 2;
    local_38 = CONCAT44(iVar2 - iVar8 >> 0x1f,iVar2 - iVar8 >> 2);
  }
  else {
    iVar9 = *(int *)(param_1 + 4) - iVar8;
    uVar7 = *(uint *)(param_1 + 0xc);
    iVar2 = *(int *)(param_1 + 0x10);
    iVar1 = *(int *)(param_1 + 8) - iVar8 >> 2;
    iVar3 = (int)(uVar7 - iVar8) >> 2;
    local_50 = CONCAT44(iVar9 >> 0x1f,iVar9 >> 2);
    if (iVar2 != 0) goto LAB_41d05afe;
  }
  if (uVar7 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar7 - iVar8) >> 2;
  }
LAB_41d05b3a:
  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar5 = *(undefined4 *)(param_1 + 0x20);
  __s2 = param_1 + 0x2c;
  *(wstringbuf **)(this + 0x24) = this + 0x2c;
  *(undefined4 *)(this + 0x20) = uVar5;
  pwVar6 = *(wstringbuf **)(param_1 + 0x24);
  *(undefined ***)this = &PTR__wstringbuf_41d6675c;
  if (pwVar6 == __s2) {
    wmemcpy((wchar_t *)(this + 0x2c),(wchar_t *)__s2,4);
  }
  else {
    uVar5 = *(undefined4 *)(param_1 + 0x2c);
    *(wstringbuf **)(this + 0x24) = pwVar6;
    *(undefined4 *)(this + 0x2c) = uVar5;
  }
  *(wstringbuf **)(param_1 + 0x24) = __s2;
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  iVar8 = *(int *)(this + 0x24);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (local_50._4_4_ != -1 || (int)local_50 != -1) {
    *(int *)(this + 4) = iVar8 + (int)local_50 * 4;
    *(int *)(this + 8) = iVar8 + iVar1 * 4;
    *(int *)(this + 0xc) = iVar8 + iVar3 * 4;
  }
  if (local_38._4_4_ != -1 || (int)local_38 != -1) {
    _M_pbump((wchar_t *)this,(wchar_t *)(iVar8 + (int)local_38 * 4),
             CONCAT44(iVar4,iVar8 + iVar4 * 4));
  }
  _M_sync(param_1,*(wchar_t **)(param_1 + 0x24),0,0);
  return this;
}
