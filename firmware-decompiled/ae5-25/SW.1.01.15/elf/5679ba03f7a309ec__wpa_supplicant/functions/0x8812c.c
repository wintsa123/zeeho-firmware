// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0008812c
// 地址：0x8812c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008812c(int param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;

  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    pcVar2 = "N/A";
  }
  else {
    pcVar2 = *(char **)**(undefined4 **)(param_1 + 0xc);
  }
  if (*(uint *)(param_1 + 0x20) < 7) {
    pcVar3 = *(char **)(&DAT_0012cbc4 + *(uint *)(param_1 + 0x20) * 4);
  }
  else {
    pcVar3 = "UNKNOWN";
  }
  if (param_2 < 7) {
    pcVar1 = *(char **)(&DAT_0012cbc4 + param_2 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  FUN_000204c8(3,"%s: interface state %s->%s",pcVar2,pcVar3,pcVar1,param_2,param_3);
  *(uint *)(param_1 + 0x20) = param_2;
  return;
}
