// 功能：功能未能确认。
// 名称：rtw_odm_adaptivity_needed
// 地址：0x612be
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_odm_adaptivity_needed(int param_1)

{
  return *(char *)(param_1 + 0x2fa4) != '\0';
}
