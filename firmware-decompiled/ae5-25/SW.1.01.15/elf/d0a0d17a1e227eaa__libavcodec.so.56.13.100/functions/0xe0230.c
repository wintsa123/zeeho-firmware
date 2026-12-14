// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、strlen、av_log，使用字符串 "Unknown data type %s for header variable %s. "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e0230
// 地址：0xe0230
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_000e0230(int param_1,char *param_2,char *param_3,uint param_4)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x60);
  pcVar4 = *(char **)(param_1 + 0x5c);
  if (((uint)(iVar6 - (int)pcVar4) < param_4) || (iVar1 = strcmp(pcVar4,param_2), iVar1 != 0)) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = strlen(param_2);
    pcVar4 = pcVar4 + sVar2 + 1;
    *(char **)(param_1 + 0x5c) = pcVar4;
    iVar1 = strcmp(pcVar4,param_3);
    if (iVar1 == 0) {
      sVar2 = strlen(param_3);
      puVar3 = (uint *)(pcVar4 + sVar2 + 1);
      uVar5 = 0;
      if (iVar6 - (int)puVar3 < 4) {
        *(uint **)(param_1 + 0x5c) = puVar3;
      }
      else {
        *(uint **)(param_1 + 0x5c) = puVar3 + 1;
        if (*puVar3 <= (uint)(iVar6 - (int)(puVar3 + 1))) {
          uVar5 = *puVar3;
        }
      }
    }
    else {
      uVar5 = 0xffffffff;
      sVar2 = strlen(param_2);
      *(char **)(param_1 + 0x5c) = pcVar4 + ~sVar2;
      av_log(*(undefined4 *)(param_1 + 8),0x18,"Unknown data type %s for header variable %s.\n",
             param_3,param_2);
    }
  }
  return uVar5;
}
