// 功能：功能未能确认；检查条件 param_1 < 0x80。
// 名称：FUN_000c4454
// 地址：0xc4454
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c4454(uint param_1)

{
  char *pcVar1;

  if (param_1 < 0x80) {
    pcVar1 = (&PTR_s_SUCCESS_00132ea6_0x26_00149d48)[param_1];
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
