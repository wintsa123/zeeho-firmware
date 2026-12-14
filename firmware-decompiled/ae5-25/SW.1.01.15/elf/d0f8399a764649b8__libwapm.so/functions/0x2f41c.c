// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f41c
// 地址：0x2f41c
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void FUN_0002f41c(int param_1,ushort *param_2,int *param_3)

{
  short sVar1;
  short sVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  short *psVar6;
  ushort *puVar7;

  memcpy(*(void **)(param_1 + 0x3e5c),*(void **)(param_1 + 0x3e60),0x82);
  psVar4 = *(short **)(param_1 + 0x3e5c);
  piVar3 = param_3;
  psVar5 = psVar4;
  puVar7 = param_2;
  do {
    psVar6 = psVar5 + 4;
    sVar1 = psVar5[1];
    *piVar3 = (uint)*puVar7 * (int)*psVar5;
    sVar2 = psVar5[2];
    piVar3[1] = (uint)puVar7[1] * (int)sVar1;
    sVar1 = psVar5[3];
    piVar3[2] = (uint)puVar7[2] * (int)sVar2;
    piVar3[3] = (uint)puVar7[3] * (int)sVar1;
    piVar3 = piVar3 + 4;
    psVar5 = psVar6;
    puVar7 = puVar7 + 4;
  } while (psVar4 + 0x40 != psVar6);
  param_3[0x40] = (int)psVar4[0x40] * (uint)param_2[0x40];
  return;
}
