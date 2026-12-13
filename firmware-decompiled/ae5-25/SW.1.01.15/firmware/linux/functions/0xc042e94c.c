// 功能：功能未能确认；可见返回表达式 param_1 < _einittext。
// 名称：core_kernel_text
// 地址：0xc042e94c
// 组件：Linux
// 反编译器：Ghidra 12.2

bool core_kernel_text(code *param_1)

{
  if ((&UNK_c04081ff < param_1) && (param_1 < &_etext)) {
    return true;
  }
  if ((DAT_c0800804 == 0) && (&UNK_c07de2df < param_1)) {
    return param_1 < _einittext;
  }
  return false;
}
