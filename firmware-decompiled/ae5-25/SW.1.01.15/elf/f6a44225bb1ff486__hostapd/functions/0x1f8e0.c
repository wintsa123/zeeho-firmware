// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x20 处的操作。
// 名称：FUN_0001f8e0
// 地址：0x1f8e0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0001f8e0(int param_1,uint param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined *puVar2;
  char *pcVar3;

  if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
    puVar2 = &DAT_000889a4;
  }
  else {
    puVar2 = *(undefined **)**(undefined4 **)(param_1 + 0xc);
  }
  if (*(uint *)(param_1 + 0x20) < 7) {
    pcVar3 = *(char **)(&DAT_00089670 + *(uint *)(param_1 + 0x20) * 4);
  }
  else {
    pcVar3 = "UNKNOWN";
  }
  if (param_2 < 7) {
    pcVar1 = *(char **)(&DAT_00089670 + param_2 * 4);
  }
  else {
    pcVar1 = "UNKNOWN";
  }
  FUN_000337a0(3,"%s: interface state %s->%s",puVar2,pcVar3,pcVar1,param_2,param_3);
  *(uint *)(param_1 + 0x20) = param_2;
  return;
}
