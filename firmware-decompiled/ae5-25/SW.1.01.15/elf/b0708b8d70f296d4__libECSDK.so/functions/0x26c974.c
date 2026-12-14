// 功能：实现 overflow：处理相关业务逻辑；调用 std::wfilebuf::overflow、_M_get_ext_pos、_M_seek、_M_convert_to_external，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：overflow
// 地址：0x26c974
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wfilebuf::overflow(unsigned int) */

uint __thiscall std::wfilebuf::overflow(wfilebuf *this,uint param_1)

{
  int iVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  uint *puVar5;
  wchar_t local_28;
  int iStack_24;

  if ((*(uint *)(this + 0x40) & 0x11) == 0) {
    return 0xffffffff;
  }
  if (this[0x65] != (wfilebuf)0x0) {
    if (this[0x74] != (wfilebuf)0x0) {
      this[0x74] = (wfilebuf)0x0;
      iVar1 = *(int *)(this + 0x6c) + (uint)(*(int *)(this + 8) != *(int *)(this + 4)) * 4;
      *(undefined4 *)(this + 0xc) = *(undefined4 *)(this + 0x70);
      *(int *)(this + 0x6c) = iVar1;
      *(undefined4 *)(this + 4) = *(undefined4 *)(this + 0x5c);
      *(int *)(this + 8) = iVar1;
    }
    iVar1 = _M_get_ext_pos(this,(__mbstate_t *)(this + 0x54));
    _M_seek(&local_28,this,iVar1,iVar1 >> 0x1f,1,((__mbstate_t *)(this + 0x54))->__count,
            *(undefined4 *)(this + 0x58));
    if (iStack_24 == -1 && local_28 == L'\xffffffff') {
      return 0xffffffff;
    }
  }
  pwVar2 = *(wchar_t **)(this + 0x10);
  pwVar3 = *(wchar_t **)(this + 0x14);
  if (pwVar2 < pwVar3) {
    pwVar4 = pwVar3;
    if (param_1 != 0xffffffff) {
      pwVar4 = pwVar3 + 1;
      *pwVar3 = param_1;
      *(wchar_t **)(this + 0x14) = pwVar4;
    }
    iVar1 = _M_convert_to_external(this,pwVar2,(int)pwVar4 - (int)pwVar2 >> 2);
    if (iVar1 != 0) {
      iVar1 = *(int *)(this + 0x5c);
      *(int *)(this + 4) = iVar1;
      *(int *)(this + 8) = iVar1;
      *(int *)(this + 0xc) = iVar1;
      if (((*(int *)(this + 0x40) << 0x1b < 0) || (*(int *)(this + 0x40) << 0x1f < 0)) &&
         (1 < *(uint *)(this + 0x60))) {
        *(int *)(this + 0x14) = iVar1;
        *(int *)(this + 0x10) = iVar1;
        *(uint *)(this + 0x18) = iVar1 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
      }
      else {
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 0x14) = 0;
        *(undefined4 *)(this + 0x18) = 0;
      }
      if (param_1 == 0xffffffff) {
        return 0;
      }
      return param_1;
    }
  }
  else {
    if (1 < *(uint *)(this + 0x60)) {
      iVar1 = *(int *)(this + 0x5c);
      *(int *)(this + 4) = iVar1;
      *(int *)(this + 8) = iVar1;
      *(int *)(this + 0xc) = iVar1;
      if (((int)(*(uint *)(this + 0x40) << 0x1b) < 0) || ((*(uint *)(this + 0x40) & 1) != 0)) {
        *(int *)(this + 0x14) = iVar1;
        *(int *)(this + 0x10) = iVar1;
        *(uint *)(this + 0x18) = iVar1 + (*(uint *)(this + 0x60) + 0x3fffffff) * 4;
      }
      else {
        *(undefined4 *)(this + 0x10) = 0;
        *(undefined4 *)(this + 0x14) = 0;
        *(undefined4 *)(this + 0x18) = 0;
      }
      this[0x66] = (wfilebuf)0x1;
      if (param_1 == 0xffffffff) {
        return 0;
      }
      puVar5 = *(uint **)(this + 0x14);
      *puVar5 = param_1;
      *(uint **)(this + 0x14) = puVar5 + 1;
      return param_1;
    }
    if (param_1 == 0xffffffff) {
      this[0x66] = (wfilebuf)0x1;
      return 0;
    }
    local_28 = param_1;
    iVar1 = _M_convert_to_external(this,&local_28,1);
    if (iVar1 != 0) {
      this[0x66] = (wfilebuf)0x1;
      return param_1;
    }
  }
  return 0xffffffff;
}
