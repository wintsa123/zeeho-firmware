// 功能：功能未能确认；检查条件 param_1 < 4。
// 名称：FUN_0009d58c
// 地址：0x9d58c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_0009d58c(uint param_1)

{
  char *pcVar1;

  if (param_1 < 4) {
    pcVar1 = (&PTR_s_IEEE_802_11b_00136870)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
