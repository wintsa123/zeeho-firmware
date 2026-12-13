// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_00074330
// 地址：0x74330
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_00074330(uint param_1)

{
  char *pcVar1;

  if (param_1 < 4) {
    pcVar1 = (&PTR_s_No_Error_0012083c)[param_1];
  }
  else {
    pcVar1 = "Unknown";
  }
  return pcVar1;
}
