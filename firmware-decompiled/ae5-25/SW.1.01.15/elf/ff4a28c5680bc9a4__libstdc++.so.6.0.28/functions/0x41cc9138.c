// 功能：实现 _M_sync：执行同步、等待或加解锁操作；调用 std::wstringbuf::_M_sync、_M_pbump，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_sync
// 地址：0x41cc9138
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstringbuf::_M_sync(wchar_t*, unsigned int, unsigned int) */

void __thiscall
std::wstringbuf::_M_sync(wstringbuf *this,wchar_t *param_1,uint param_2,uint param_3)

{
  wchar_t *pwVar1;
  uint uVar2;
  wchar_t *pwVar3;

  pwVar3 = *(wchar_t **)(this + 0x24);
  uVar2 = *(uint *)(this + 0x20) & 0x10;
  if (pwVar3 == param_1) {
    pwVar1 = param_1 + pwVar3[-2];
    pwVar3 = param_1 + pwVar3[-3];
  }
  else {
    pwVar1 = param_1 + pwVar3[-3] + param_2;
    param_2 = 0;
    pwVar3 = pwVar1;
  }
  if ((*(uint *)(this + 0x20) & 8) == 0) {
    if (uVar2 != 0) {
      _M_pbump((wchar_t *)this,param_1,CONCAT44(param_3,pwVar1));
      *(wchar_t **)(this + 4) = pwVar3;
      *(wchar_t **)(this + 8) = pwVar3;
      *(wchar_t **)(this + 0xc) = pwVar3;
      return;
    }
  }
  else {
    *(wchar_t **)(this + 0xc) = pwVar3;
    *(wchar_t **)(this + 4) = param_1;
    *(wchar_t **)(this + 8) = param_1 + param_2;
    if (uVar2 != 0) {
      _M_pbump((wchar_t *)this,param_1,ZEXT48(pwVar1));
      return;
    }
  }
  return;
}
