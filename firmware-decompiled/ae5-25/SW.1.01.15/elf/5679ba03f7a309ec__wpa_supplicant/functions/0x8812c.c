// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8，使用字符串 "N/A"，并访问全局量 DAT_0012cbc4，根据条件分支处理。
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
