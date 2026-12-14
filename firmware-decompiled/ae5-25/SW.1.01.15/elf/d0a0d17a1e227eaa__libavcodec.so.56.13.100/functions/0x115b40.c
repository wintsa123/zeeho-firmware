// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0002afb8、UNK_00441e78，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00115b40
// 地址：0x115b40
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00115b40(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  uVar6 = (*(int *)(param_1 + 0x188c) + -8) * -6 + *(int *)(param_1 + 0xeb0);
  if (0x32 < (int)uVar6) {
    uVar6 = 0x33;
  }
  if (*(int *)(&DAT_0002afb8 + param_1) == 1) {
    iVar2 = -0xf;
    iVar3 = 0x14;
    pcVar4 = &UNK_00441e78;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x89454) * 0x800;
    pcVar4 = &DAT_0044278c + iVar2;
    iVar3 = (int)(char)(&DAT_0044278c)[iVar2];
    iVar2 = (int)(char)(&DAT_0044278d)[iVar2];
  }
  iVar7 = param_1 + 0x6653f;
  while( true ) {
    uVar5 = (iVar2 + ((int)((uVar6 & ~((int)uVar6 >> 0x1f)) * iVar3) >> 4)) * 2 - 0x7f;
    uVar5 = uVar5 ^ (int)uVar5 >> 0x1f;
    bVar1 = (byte)uVar5;
    if ((int)uVar5 < 0x7d) {
      *(byte *)(iVar7 + 1) = bVar1;
    }
    else {
      *(byte *)(iVar7 + 1) = (bVar1 & 1) + 0x7c;
    }
    if (iVar7 + 1 == param_1 + 0x6693f) break;
    iVar7 = iVar7 + 1;
    iVar3 = (int)pcVar4[2];
    iVar2 = (int)pcVar4[3];
    pcVar4 = pcVar4 + 2;
  }
  return;
}
