// 功能：功能未能确认。
// 名称：RTW_STATUS_CODE
// 地址：0x67b96
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint RTW_STATUS_CODE(uint param_1)

{
  return ~param_1 >> 0x1f;
}
