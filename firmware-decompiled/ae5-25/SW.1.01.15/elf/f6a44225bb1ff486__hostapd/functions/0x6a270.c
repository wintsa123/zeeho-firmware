// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_0006a270
// 地址：0x6a270
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006a270(int param_1,int param_2)

{
  char *pcVar1;

  if (*(char **)(param_1 + 0x984) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_1 + 0x984));
    *(char **)(param_2 + 0xac8) = pcVar1;
  }
  if (*(char **)(param_1 + 0x988) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_1 + 0x988));
    *(char **)(param_2 + 0xacc) = pcVar1;
  }
  if (*(char **)(param_1 + 0x98c) != (char *)0x0) {
    pcVar1 = strdup(*(char **)(param_1 + 0x98c));
    *(char **)(param_2 + 0xad0) = pcVar1;
  }
  *(byte *)(param_2 + 0xad4) = *(byte *)(param_2 + 0xad4) & 0xfe | *(byte *)(param_1 + 0x990) & 1;
  return;
}
