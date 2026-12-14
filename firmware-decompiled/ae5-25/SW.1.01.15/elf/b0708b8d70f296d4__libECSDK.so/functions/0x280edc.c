// 功能：实现 overflow：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::overflow、_M_pbump、__cxx11::wstring::reserve、__cxx11::wstring::_M_replace、__cxx11::wstring::_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x280edc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::overflow(unsigned int) */

uint __thiscall std::__cxx11::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  wchar_t *pwVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  wstringbuf *pwVar7;
  uint uVar8;
  uint *local_38;
  uint local_34;
  uint local_30 [5];

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  pwVar7 = *(wstringbuf **)(this + 0x24);
  puVar6 = *(uint **)(this + 0x14);
  puVar5 = *(uint **)(this + 0x18);
  if (pwVar7 == this + 0x2c) {
    uVar3 = 3;
  }
  else {
    uVar3 = *(uint *)(this + 0x2c);
  }
  if ((uint)((int)puVar5 - *(int *)(this + 0x10) >> 2) < uVar3) {
    _M_pbump((wchar_t *)this,(wchar_t *)pwVar7,CONCAT44(puVar5,pwVar7 + uVar3 * 4));
    if (*(int *)(this + 0x20) << 0x1c < 0) {
      iVar2 = *(int *)(this + 4);
      *(wstringbuf **)(this + 4) = pwVar7;
      *(wstringbuf **)(this + 8) = pwVar7 + (*(int *)(this + 8) - iVar2);
      *(wstringbuf **)(this + 0xc) = pwVar7 + (*(int *)(this + 0xc) - iVar2 & 0xfffffffcU) + 4;
    }
    puVar5 = *(uint **)(this + 0x14);
    *puVar5 = param_1;
    *(uint **)(this + 0x14) = puVar5 + 1;
    return param_1;
  }
  if (puVar6 < puVar5) {
    *puVar6 = param_1;
  }
  else {
    if (uVar3 == 0x1fffffff) {
      return 0xffffffff;
    }
    uVar3 = uVar3 << 1;
    if (0x1ffffffe < uVar3) {
      uVar3 = 0x1fffffff;
    }
    local_34 = 0;
    if (uVar3 < 0x200) {
      uVar3 = 0x200;
    }
    local_30[0] = 0;
    local_38 = local_30;
    __cxx11::wstring::reserve((wstring *)&local_38,uVar3);
    pwVar1 = *(wchar_t **)(this + 0x10);
    if (pwVar1 != (wchar_t *)0x0) {
      __cxx11::wstring::_M_replace
                ((wstring *)&local_38,0,local_34,pwVar1,*(int *)(this + 0x18) - (int)pwVar1 >> 2);
    }
    uVar3 = local_34;
    uVar8 = local_34 + 1;
    if (local_38 == local_30) {
      uVar4 = 3;
    }
    else {
      uVar4 = local_30[0];
    }
    if (uVar4 < uVar8) {
      __cxx11::wstring::_M_mutate((wstring *)&local_38,local_34,0,(wchar_t *)0x0,1);
    }
    local_38[uVar3] = param_1;
    local_38[uVar3 + 1] = 0;
    local_34 = uVar8;
    __cxx11::wstring::swap((wstring *)(this + 0x24),(wstring *)&local_38);
    _M_sync(this,*(wchar_t **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4) >> 2,
            *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2);
    if (local_38 != local_30) {
      operator_delete(local_38);
    }
    puVar6 = *(uint **)(this + 0x14);
  }
  *(uint **)(this + 0x14) = puVar6 + 1;
  return param_1;
}
