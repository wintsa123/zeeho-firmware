// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0xbc 处的操作。
// 名称：FUN_00061e82
// 地址：0x61e82
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00061e82(int param_1,int param_2)

{
  char *pcVar1;

  pcVar1 = "enabled";
  if (param_2 == 0) {
    pcVar1 = "disabled";
  }
  FUN_000204c8(2,"WFD: Wi-Fi Display %s",pcVar1);
  *(int *)(param_1 + 0xbc) = param_2;
  FUN_00061bd8(param_1);
  return;
}
