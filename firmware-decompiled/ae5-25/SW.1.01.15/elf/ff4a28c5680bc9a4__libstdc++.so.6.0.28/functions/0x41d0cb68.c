// 功能：实现 _M_days_abbreviated：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_days_abbreviated
// 地址：0x41d0cb68
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::_M_days_abbreviated(wchar_t const**) const */

void __thiscall
std::__timepunct<wchar_t>::_M_days_abbreviated(__timepunct<wchar_t> *this,wchar_t **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(wchar_t **)(iVar1 + 0x48);
  param_1[1] = *(wchar_t **)(iVar1 + 0x4c);
  param_1[2] = *(wchar_t **)(iVar1 + 0x50);
  param_1[3] = *(wchar_t **)(iVar1 + 0x54);
  param_1[4] = *(wchar_t **)(iVar1 + 0x58);
  param_1[5] = *(wchar_t **)(iVar1 + 0x5c);
  param_1[6] = *(wchar_t **)(iVar1 + 0x60);
  return;
}
