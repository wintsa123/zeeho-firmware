// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001df24c
// 地址：0x1df24c
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001df24c(int param_1,ushort *param_2,uint param_3,int param_4,undefined4 param_5,
                 int param_6,int param_7)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  ushort *puVar5;
  undefined2 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *local_68;
  ushort *local_64;
  ushort *local_60;
  ushort *local_5c;
  ushort *local_58;
  int local_54;
  ushort *local_50;
  ushort *local_4c;
  int local_48;

  iVar1 = (param_6 + -1) * 0x10;
  if (0 < param_4) {
    uVar2 = param_3 >> 1;
    param_3 = param_3 & 0xfffffffe;
    if (0 < param_7) {
      local_50 = param_2 + uVar2 * 2;
      local_4c = param_2 + -(uVar2 + 1);
      local_5c = param_2 + param_7;
      local_48 = 0;
      local_58 = param_2;
      local_54 = param_1;
      do {
        local_64 = local_4c + (uVar2 + 1) * -2 + 2 + uVar2;
        local_60 = local_4c;
        puVar6 = (undefined2 *)(local_54 + -2);
        puVar3 = local_58;
        puVar5 = local_50;
        puVar7 = local_58 + uVar2 * 4;
        puVar8 = local_58 + uVar2 * 3;
        puVar9 = local_50 + -uVar2;
        local_68 = local_58 + uVar2 * -3;
        do {
          local_64 = local_64 + 1;
          puVar4 = puVar3 + 1;
          local_60 = local_60 + 1;
          puVar6 = puVar6 + 1;
          *puVar6 = (short)((int)((uint)*puVar7 * (int)(char)(&DAT_00448a67)[iVar1] +
                                 (uint)*puVar8 * (int)(char)(&DAT_00448a66)[iVar1] +
                                 (uint)*puVar5 * (int)(char)(&DAT_00448a65)[iVar1] +
                                 (uint)*puVar9 * (int)(char)(&DAT_00448a64)[iVar1] +
                                 (uint)*puVar3 * (int)(char)(&DAT_00448a63)[iVar1] +
                                 (uint)*local_60 * (int)(char)(&DAT_00448a62)[iVar1] +
                                 (uint)*local_64 * (int)(char)(&DAT_00448a61)[iVar1] +
                                 (uint)*local_68 * (int)(char)(&DAT_00448a60)[iVar1]) >> 2);
          puVar3 = puVar4;
          puVar5 = puVar5 + 1;
          puVar7 = puVar7 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          local_68 = local_68 + 1;
        } while (local_5c != puVar4);
        local_58 = (ushort *)((int)local_58 + param_3);
        local_54 = local_54 + 0x80;
        local_48 = local_48 + 1;
        local_4c = (ushort *)((int)local_4c + param_3);
        local_50 = (ushort *)((int)local_50 + param_3);
        local_5c = (ushort *)((int)local_5c + param_3);
      } while (param_4 != local_48);
    }
  }
  return;
}
