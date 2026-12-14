// 功能：实现 overflow：处理相关业务逻辑；调用 std::__cxx11::wstringbuf::overflow、_M_pbump、__cxx11::wstring::reserve、__cxx11::wstring::_M_replace、__cxx11::wstring::_M_mutate，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x41d05350
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::overflow(unsigned int) */

uint __thiscall std::__cxx11::wstringbuf::overflow(wstringbuf *this,uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  wchar_t *pwVar5;
  wstringbuf *pwVar6;
  uint uVar7;
  uint *local_38;
  uint local_34;
  uint local_30 [5];

  if (-1 < *(int *)(this + 0x20) << 0x1b) {
    return 0xffffffff;
  }
  uVar2 = param_1 + 1;
  if (uVar2 == 0) {
    param_1 = 0;
  }
  else {
    pwVar6 = *(wstringbuf **)(this + 0x24);
    if (pwVar6 != this + 0x2c) {
      uVar2 = *(uint *)(this + 0x2c);
    }
    if (pwVar6 == this + 0x2c) {
      uVar2 = 3;
    }
    if ((uint)((int)*(uint **)(this + 0x18) - *(int *)(this + 0x10) >> 2) < uVar2) {
      _M_pbump((wchar_t *)this,(wchar_t *)pwVar6,CONCAT44(*(int *)(this + 0x10),pwVar6 + uVar2 * 4))
      ;
      if (*(int *)(this + 0x20) << 0x1c < 0) {
        iVar1 = *(int *)(this + 4);
        *(wstringbuf **)(this + 4) = pwVar6;
        *(wstringbuf **)(this + 8) = pwVar6 + (*(int *)(this + 8) - iVar1);
        *(wstringbuf **)(this + 0xc) = pwVar6 + (*(int *)(this + 0xc) - iVar1) + 4;
      }
      puVar4 = *(uint **)(this + 0x14);
      *puVar4 = param_1;
      *(uint **)(this + 0x14) = puVar4 + 1;
      return param_1;
    }
    puVar4 = *(uint **)(this + 0x14);
    if (puVar4 < *(uint **)(this + 0x18)) {
      *puVar4 = param_1;
    }
    else {
      if (uVar2 == 0xfffffff) {
        return 0xffffffff;
      }
      uVar2 = uVar2 << 1;
      if (0xffffffe < uVar2) {
        uVar2 = 0xfffffff;
      }
      local_34 = 0;
      local_30[0] = 0;
      if (uVar2 < 0x200) {
        uVar2 = 0x200;
      }
      local_38 = local_30;
      __cxx11::wstring::reserve((wstring *)&local_38,uVar2);
      pwVar5 = *(wchar_t **)(this + 0x10);
      if (pwVar5 != (wchar_t *)0x0) {
        __cxx11::wstring::_M_replace
                  ((wstring *)&local_38,0,local_34,pwVar5,*(int *)(this + 0x18) - (int)pwVar5 >> 2);
      }
      uVar2 = local_34;
      uVar7 = local_34 + 1;
      if (local_38 == local_30) {
        uVar3 = 3;
      }
      else {
        uVar3 = local_30[0];
      }
      if (uVar3 < uVar7) {
        __cxx11::wstring::_M_mutate((wstring *)&local_38,local_34,0,(wchar_t *)0x0,1);
      }
      local_38[uVar2] = param_1;
      local_38[uVar2 + 1] = 0;
      local_34 = uVar7;
      __cxx11::wstring::swap((wstring *)(this + 0x24),(wstring *)&local_38);
      _M_sync(this,*(wchar_t **)(this + 0x24),*(int *)(this + 8) - *(int *)(this + 4) >> 2,
              *(int *)(this + 0x14) - *(int *)(this + 0x10) >> 2);
      if (local_38 != local_30) {
        operator_delete(local_38);
      }
      puVar4 = *(uint **)(this + 0x14);
    }
    *(uint **)(this + 0x14) = puVar4 + 1;
  }
  return param_1;
}
