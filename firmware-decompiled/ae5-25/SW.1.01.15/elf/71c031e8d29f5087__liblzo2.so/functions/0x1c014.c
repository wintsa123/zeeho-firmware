// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0001c036，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001c014
// 地址：0x1c014
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

char * FUN_0001c014(int param_1,char *param_2,char *param_3,uint param_4)

{
  byte bVar1;
  char *pcVar2;
  char *pcVar4;
  char *pcVar3;
  char *pcVar5;
  uint uVar6;

  *(uint *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + param_4;
  bVar1 = (byte)param_4;
  if (*(char **)(param_1 + 0x28) == param_2) {
    if (param_4 < 0xef) {
      pcVar2 = param_2 + 1;
      *param_2 = bVar1 + 0x11;
      goto LAB_0001c036;
    }
  }
  else {
    if (param_4 < 4) {
      param_2[-2] = param_2[-2] | bVar1;
      *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
      pcVar2 = param_2;
      goto LAB_0001c036;
    }
    if (param_4 < 0x13) {
      pcVar2 = param_2 + 1;
      *param_2 = bVar1 - 3;
      *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
      goto LAB_0001c036;
    }
  }
  *param_2 = '\0';
  for (uVar6 = param_4 - 0x12; pcVar5 = param_2 + 1, 0xff < uVar6; uVar6 = uVar6 - 0xff) {
    *pcVar5 = '\0';
    param_2 = pcVar5;
  }
  pcVar2 = param_2 + 2;
  *pcVar5 = (char)uVar6;
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
LAB_0001c036:
  pcVar5 = pcVar2 + -1;
  pcVar4 = param_3;
  do {
    pcVar3 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar3;
  } while (pcVar3 != param_3 + param_4);
  return pcVar2 + param_4;
}
