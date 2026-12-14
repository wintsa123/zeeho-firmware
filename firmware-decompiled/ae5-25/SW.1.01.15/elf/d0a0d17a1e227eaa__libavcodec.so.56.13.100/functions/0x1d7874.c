// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d7874
// 地址：0x1d7874
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d7874(int param_1,ushort *param_2,uint param_3,uint param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,int param_9)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar7;
  ushort *puVar6;
  ushort *puVar8;
  int iVar9;
  int aiStack_a8 [33];

  memset(aiStack_a8,0,0x80);
  iVar9 = param_9 * 10 + param_5;
  uVar4 = (uint)*(byte *)(param_5 + param_9 + 0x60);
  sVar1 = *(short *)(iVar9 + 0x74);
  aiStack_a8[uVar4 & 0x1f] = (int)*(short *)(iVar9 + 0x72);
  sVar2 = *(short *)(iVar9 + 0x76);
  sVar3 = *(short *)(iVar9 + 0x78);
  aiStack_a8[uVar4 + 1 & 0x1f] = (int)sVar1;
  aiStack_a8[uVar4 + 2 & 0x1f] = (int)sVar2;
  aiStack_a8[uVar4 + 3 & 0x1f] = (int)sVar3;
  if (0 < param_8) {
    if (0 < param_7) {
      puVar5 = param_2 + param_7;
      iVar9 = 0;
      do {
        puVar8 = (ushort *)(param_1 + -2);
        puVar6 = param_2;
        do {
          while( true ) {
            puVar7 = puVar6 + 1;
            uVar4 = (uint)*puVar6 + aiStack_a8[(int)(uint)*puVar6 >> 4];
            puVar6 = puVar7;
            if ((uVar4 & 0xfffffe00) == 0) break;
            puVar8 = puVar8 + 1;
            *puVar8 = (ushort)((int)-uVar4 >> 0x1f) & 0x1ff;
            if (puVar7 == puVar5) goto joined_r0x001d7972;
          }
          puVar8 = puVar8 + 1;
          *puVar8 = (ushort)uVar4;
        } while (puVar7 != puVar5);
joined_r0x001d7972:
        puVar5 = (ushort *)((int)puVar5 + (param_4 & 0xfffffffe));
        param_2 = (ushort *)((int)param_2 + (param_4 & 0xfffffffe));
        param_1 = param_1 + (param_3 & 0xfffffffe);
        iVar9 = iVar9 + 1;
      } while (param_8 != iVar9);
    }
  }
  return;
}
