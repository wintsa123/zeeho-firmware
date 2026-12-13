// 功能：功能未能确认。
// 名称：FUN_000c4434
// 地址：0xc4434
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

char * FUN_000c4434(short param_1)

{
  char *pcVar1;

  if ((ushort)(param_1 - 1) < 0x42) {
    pcVar1 = *(char **)(&DAT_00149c40 + (uint)(ushort)(param_1 - 1) * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  return pcVar1;
}
