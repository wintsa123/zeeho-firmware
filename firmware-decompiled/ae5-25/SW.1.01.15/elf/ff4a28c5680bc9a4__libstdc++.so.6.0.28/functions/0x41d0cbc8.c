// 功能：实现 _M_months_abbreviated：处理相关业务逻辑；读写参数对象字段，返回处理结果。
// 名称：_M_months_abbreviated
// 地址：0x41d0cbc8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__timepunct<wchar_t>::_M_months_abbreviated(wchar_t const**) const */

void __thiscall
std::__timepunct<wchar_t>::_M_months_abbreviated(__timepunct<wchar_t> *this,wchar_t **param_1)

{
  int iVar1;

  iVar1 = *(int *)(this + 8);
  *param_1 = *(wchar_t **)(iVar1 + 0x94);
  param_1[1] = *(wchar_t **)(iVar1 + 0x98);
  param_1[2] = *(wchar_t **)(iVar1 + 0x9c);
  param_1[3] = *(wchar_t **)(iVar1 + 0xa0);
  param_1[4] = *(wchar_t **)(iVar1 + 0xa4);
  param_1[5] = *(wchar_t **)(iVar1 + 0xa8);
  param_1[6] = *(wchar_t **)(iVar1 + 0xac);
  param_1[7] = *(wchar_t **)(iVar1 + 0xb0);
  param_1[8] = *(wchar_t **)(iVar1 + 0xb4);
  param_1[9] = *(wchar_t **)(iVar1 + 0xb8);
  param_1[10] = *(wchar_t **)(iVar1 + 0xbc);
  param_1[0xb] = *(wchar_t **)(iVar1 + 0xc0);
  return;
}
