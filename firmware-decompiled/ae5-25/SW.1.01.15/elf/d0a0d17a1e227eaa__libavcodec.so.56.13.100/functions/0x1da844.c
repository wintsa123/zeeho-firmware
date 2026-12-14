// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001da844
// 地址：0x1da844
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001da844(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8,int param_9)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  short *psVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  int local_48;
  ushort *local_44;
  int local_40;

  iVar1 = (param_8 + -1) * 4;
  if (0 < param_6) {
    uVar2 = param_4 >> 1;
    if (0 < param_9) {
      puVar9 = param_3 + param_9;
      local_40 = 0;
      local_48 = param_1;
      local_44 = param_3;
      do {
        puVar11 = local_44 + -(uVar2 + 1);
        psVar7 = (short *)(param_5 + -2);
        puVar6 = (ushort *)(local_48 + -2);
        puVar4 = local_44;
        puVar8 = local_44 + uVar2 * 2;
        puVar10 = local_44 + uVar2;
        do {
          while( true ) {
            puVar5 = puVar4 + 1;
            puVar11 = puVar11 + 1;
            psVar7 = psVar7 + 1;
            uVar3 = (int)*psVar7 +
                    ((int)((uint)*puVar8 * (int)(char)(&DAT_00448a93)[iVar1] +
                          (uint)*puVar10 * (int)(char)(&DAT_00448a92)[iVar1] +
                          (uint)*puVar11 * (int)(char)(&DAT_00448a90)[iVar1] +
                          (uint)*puVar4 * (int)(char)(&DAT_00448a91)[iVar1]) >> 1) + 0x20 >> 6;
            puVar4 = puVar5;
            if ((uVar3 & 0xfffffe00) == 0) break;
            puVar6 = puVar6 + 1;
            *puVar6 = (ushort)((int)-uVar3 >> 0x1f) & 0x1ff;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
            if (puVar9 == puVar5) goto LAB_001da90c;
          }
          puVar6 = puVar6 + 1;
          *puVar6 = (ushort)uVar3;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
        } while (puVar9 != puVar5);
LAB_001da90c:
        local_48 = local_48 + (param_2 & 0xfffffffe);
        local_40 = local_40 + 1;
        local_44 = (ushort *)((int)local_44 + (param_4 & 0xfffffffe));
        puVar9 = (ushort *)((int)puVar9 + (param_4 & 0xfffffffe));
        param_5 = param_5 + 0x80;
      } while (param_6 != local_40);
    }
  }
  return;
}
