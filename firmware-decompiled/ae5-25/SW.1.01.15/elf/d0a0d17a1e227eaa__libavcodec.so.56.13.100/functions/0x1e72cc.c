// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e72cc
// 地址：0x1e72cc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001e72cc(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
                 int param_13,int param_14)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  short *psVar7;
  ushort *puVar8;
  uint uVar9;
  ushort *puVar10;
  ushort *local_78;
  ushort *local_74;
  ushort *local_70;
  ushort *local_6c;
  ushort *local_68;
  int local_58;
  ushort *local_54;
  ushort *local_50;
  int local_4c;
  int local_48;

  iVar1 = (param_13 + -1) * 0x10;
  if (0 < param_6) {
    uVar4 = param_4 >> 1;
    param_4 = param_4 & 0xfffffffe;
    if (0 < param_14) {
      local_50 = (ushort *)(param_3 + (uVar4 + 1) * -2);
      local_68 = (ushort *)(param_3 + (uVar4 * -3 + param_14) * 2);
      local_54 = (ushort *)(param_3 + uVar4 * 4);
      local_48 = 0;
      local_58 = param_1;
      local_4c = param_3;
      do {
        local_70 = local_50 + (uVar4 + 1) * -2 + 2 + uVar4;
        local_74 = (ushort *)(local_4c + -2);
        local_6c = local_50;
        psVar7 = (short *)(param_5 + -2);
        puVar6 = (ushort *)(local_58 + -2);
        puVar2 = (ushort *)(uVar4 * -6 + local_4c);
        puVar5 = local_54;
        puVar8 = (ushort *)(local_4c + uVar4 * 6);
        puVar10 = (ushort *)(local_4c + uVar4 * 8);
        local_78 = local_54 + -uVar4;
        do {
          while( true ) {
            puVar3 = puVar2 + 1;
            local_70 = local_70 + 1;
            local_6c = local_6c + 1;
            local_74 = local_74 + 1;
            psVar7 = psVar7 + 1;
            uVar9 = param_9 * ((int)((uint)*puVar10 * (int)(char)(&DAT_00448a67)[iVar1] +
                                    (uint)*puVar8 * (int)(char)(&DAT_00448a66)[iVar1] +
                                    (uint)*puVar5 * (int)(char)(&DAT_00448a65)[iVar1] +
                                    (uint)*local_78 * (int)(char)(&DAT_00448a64)[iVar1] +
                                    (uint)*local_74 * (int)(char)(&DAT_00448a63)[iVar1] +
                                    (uint)*local_6c * (int)(char)(&DAT_00448a62)[iVar1] +
                                    (uint)*local_70 * (int)(char)(&DAT_00448a61)[iVar1] +
                                    (uint)*puVar2 * (int)(char)(&DAT_00448a60)[iVar1]) >> 4) +
                    param_8 * *psVar7 + ((param_11 + param_10) * 0x10 + 1 << (param_7 + 2U & 0xff))
                    >> (param_7 + 3U & 0xff);
            puVar2 = puVar3;
            if ((uVar9 & 0xfffff000) == 0) break;
            puVar6 = puVar6 + 1;
            *puVar6 = (ushort)((int)-uVar9 >> 0x1f) & 0xfff;
            puVar5 = puVar5 + 1;
            puVar8 = puVar8 + 1;
            puVar10 = puVar10 + 1;
            local_78 = local_78 + 1;
            if (local_68 == puVar3) goto LAB_001e744e;
          }
          puVar6 = puVar6 + 1;
          *puVar6 = (ushort)uVar9;
          puVar5 = puVar5 + 1;
          puVar8 = puVar8 + 1;
          puVar10 = puVar10 + 1;
          local_78 = local_78 + 1;
        } while (local_68 != puVar3);
LAB_001e744e:
        local_4c = local_4c + param_4;
        local_48 = local_48 + 1;
        local_58 = local_58 + (param_2 & 0xfffffffe);
        param_5 = param_5 + 0x80;
        local_68 = (ushort *)((int)local_68 + param_4);
        local_50 = (ushort *)((int)local_50 + param_4);
        local_54 = (ushort *)((int)local_54 + param_4);
      } while (param_6 != local_48);
    }
  }
  return;
}
