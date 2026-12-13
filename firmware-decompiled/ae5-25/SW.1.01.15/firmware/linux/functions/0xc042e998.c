// 功能：功能未能确认。
// 名称：core_kernel_data
// 地址：0xc042e998
// 组件：Linux
// 反编译器：Ghidra 12.2

bool core_kernel_data(undefined4 *param_1)

{
  if (param_1 < &DAT_c07fe000) {
    return false;
  }
  return param_1 <= &UNK_c0834e97;
}
