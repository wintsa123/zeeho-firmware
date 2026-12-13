// 功能：功能未能确认。
// 名称：rtw_odm_adaptivity_needed
// 地址：0x60c10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_odm_adaptivity_needed(int param_1)

{
  return *(char *)(param_1 + 0x2f4a) != '\0';
}
