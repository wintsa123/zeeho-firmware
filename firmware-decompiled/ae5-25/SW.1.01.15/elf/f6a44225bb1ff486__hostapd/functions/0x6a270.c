// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strdup，根据条件分支处理，读写参数对象字段。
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
