// 功能：构造 wstringbuf 对象。
// 名称：wstringbuf
// 地址：0x2816ac
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::wstringbuf(std::__cxx11::wstringbuf&&) */

wstringbuf * __thiscall std::__cxx11::wstringbuf::wstringbuf(wstringbuf *this,wstringbuf *param_1)

{
  undefined4 uVar1;
  int iVar2;
  wstringbuf *pwVar3;
  uint uVar4;
  wstringbuf *__s2;
  int iVar5;
  int local_58;
  int iStack_54;
  int local_50;
  int local_48;
  int local_40;
  int iStack_3c;
  int local_30;

  iVar5 = *(int *)(param_1 + 0x24);
  local_58 = -1;
  iStack_54 = -1;
  local_50 = -1;
  local_48 = -1;
  local_40 = -1;
  iStack_3c = -1;
  local_30 = -1;
  if (*(int *)(param_1 + 4) == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    uVar4 = 0;
    if (iVar2 == 0) goto LAB_00281764;
LAB_00281726:
    local_40 = iVar2 - iVar5 >> 2;
    local_30 = *(int *)(param_1 + 0x18) - iVar5 >> 2;
    if (uVar4 < *(uint *)(param_1 + 0x14)) {
      uVar4 = *(uint *)(param_1 + 0x14);
    }
    iStack_3c = iVar2 - iVar5 >> 0x1f;
  }
  else {
    iStack_54 = *(int *)(param_1 + 4) - iVar5;
    uVar4 = *(uint *)(param_1 + 0xc);
    local_58 = iStack_54 >> 2;
    iVar2 = *(int *)(param_1 + 0x10);
    local_50 = *(int *)(param_1 + 8) - iVar5 >> 2;
    local_48 = (int)(uVar4 - iVar5) >> 2;
    iStack_54 = iStack_54 >> 0x1f;
    if (iVar2 != 0) goto LAB_00281726;
  }
  if (uVar4 != 0) {
    *(int *)(param_1 + 0x28) = (int)(uVar4 - iVar5) >> 2;
  }
LAB_00281764:
  wstreambuf::wstreambuf((wstreambuf *)this,(wstreambuf *)param_1);
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  __s2 = param_1 + 0x2c;
  *(wstringbuf **)(this + 0x24) = this + 0x2c;
  pwVar3 = *(wstringbuf **)(param_1 + 0x24);
  *(undefined4 *)(this + 0x20) = uVar1;
  *(undefined ***)this = &PTR__wstringbuf_00328578;
  if (pwVar3 == __s2) {
    wmemcpy((wchar_t *)(this + 0x2c),(wchar_t *)__s2,4);
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x2c);
    *(wstringbuf **)(this + 0x24) = pwVar3;
    *(undefined4 *)(this + 0x2c) = uVar1;
  }
  *(undefined4 *)(this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(wstringbuf **)(param_1 + 0x24) = __s2;
  *(undefined4 *)(param_1 + 0x28) = 0;
  iVar5 = *(int *)(this + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (iStack_54 != -1 || local_58 != -1) {
    *(int *)(this + 4) = iVar5 + local_58 * 4;
    *(int *)(this + 8) = iVar5 + local_50 * 4;
    *(int *)(this + 0xc) = iVar5 + local_48 * 4;
  }
  if (iStack_3c != -1 || local_40 != -1) {
    _M_pbump((wchar_t *)this,(wchar_t *)(iVar5 + local_40 * 4),
             CONCAT44(local_30,iVar5 + local_30 * 4));
  }
  _M_sync(param_1,*(wchar_t **)(param_1 + 0x24),0,0);
  return this;
}
