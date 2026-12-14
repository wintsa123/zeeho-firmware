// 功能：实现 _M_sync：执行同步、等待或加解锁操作；调用 std::__cxx11::wstringbuf::_M_sync、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_sync
// 地址：0x41d051cc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstringbuf::_M_sync(wchar_t*, unsigned int, unsigned int) */

void __thiscall
std::__cxx11::wstringbuf::_M_sync(wstringbuf *this,wchar_t *param_1,uint param_2,uint param_3)

{
  wchar_t *pwVar1;
  int iVar2;
  wchar_t *pwVar3;
  uint uVar4;
  wstringbuf *pwVar5;

  pwVar5 = *(wstringbuf **)(this + 0x24);
  if (pwVar5 != this + 0x2c) {
    iVar2 = *(int *)(this + 0x2c);
  }
  else {
    iVar2 = 0xc;
  }
  uVar4 = *(uint *)(this + 0x20) & 0x10;
  if (pwVar5 != this + 0x2c) {
    iVar2 = iVar2 << 2;
  }
  if ((wstringbuf *)param_1 == pwVar5) {
    pwVar3 = (wchar_t *)(iVar2 + (int)param_1);
    pwVar1 = param_1 + *(int *)(this + 0x28);
  }
  else {
    pwVar3 = param_1 + *(int *)(this + 0x28) + param_2;
    param_2 = 0;
    pwVar1 = pwVar3;
  }
  if ((*(uint *)(this + 0x20) & 8) == 0) {
    if (uVar4 != 0) {
      _M_pbump((wchar_t *)this,param_1,CONCAT44(param_3,pwVar3));
      *(wchar_t **)(this + 4) = pwVar1;
      *(wchar_t **)(this + 8) = pwVar1;
      *(wchar_t **)(this + 0xc) = pwVar1;
      return;
    }
  }
  else {
    *(wchar_t **)(this + 0xc) = pwVar1;
    *(wchar_t **)(this + 4) = param_1;
    *(wchar_t **)(this + 8) = param_1 + param_2;
    if (uVar4 != 0) {
      _M_pbump((wchar_t *)this,param_1,ZEXT48(pwVar3));
      return;
    }
  }
  return;
}
