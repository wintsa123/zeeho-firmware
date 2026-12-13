// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x59c 处的操作。
// 名称：FUN_00057a98
// 地址：0x57a98
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00057a98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_00054846(param_1,"Cross connection %s",pcVar1,"disabled",param_4);
  if (*(int *)(param_1 + 0x59c) != param_2) {
    *(int *)(param_1 + 0x59c) = param_2;
  }
  return;
}
