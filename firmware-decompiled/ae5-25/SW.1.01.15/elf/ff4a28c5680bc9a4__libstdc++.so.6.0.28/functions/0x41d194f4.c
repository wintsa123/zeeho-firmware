// 功能：实现 _M_append：设置、写入或发送数据；调用 std::__cxx11::wstring::_M_append、_M_mutate、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_append
// 地址：0x41d194f4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_append(wchar_t const*, unsigned int) */

wstring * __thiscall std::__cxx11::wstring::_M_append(wstring *this,wchar_t *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  wstring *pwVar3;
  uint uVar4;

  uVar4 = *(uint *)(this + 4);
  pwVar3 = *(wstring **)this;
  uVar2 = uVar4 + param_2;
  if (pwVar3 == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar2) {
    _M_mutate(this,uVar4,0,param_1,param_2);
    pwVar3 = *(wstring **)this;
  }
  else if (param_2 != 0) {
    if (param_2 == 1) {
      *(wchar_t *)(pwVar3 + uVar4 * 4) = *param_1;
    }
    else {
      wmemcpy((wchar_t *)(pwVar3 + uVar4 * 4),param_1,param_2);
      pwVar3 = *(wstring **)this;
    }
  }
  *(uint *)(this + 4) = uVar2;
  *(undefined4 *)(pwVar3 + uVar2 * 4) = 0;
  return this;
}
