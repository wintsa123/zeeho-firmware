// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a67、DAT_00448a66，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d8bcc
// 地址：0x1d8bcc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d8bcc(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  ushort *puVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *local_6c;
  ushort *local_68;
  ushort *local_64;
  ushort *local_60;
  int local_58;
  ushort *local_54;
  ushort *local_50;
  ushort *local_4c;
  int local_48;

  iVar1 = (param_7 + -1) * 0x10;
  if (0 < param_5) {
    uVar5 = param_4 >> 1;
    param_4 = param_4 & 0xfffffffe;
    if (0 < param_8) {
      local_54 = param_3 + uVar5 * 2;
      local_60 = param_3 + param_8;
      local_50 = param_3 + -(uVar5 + 1);
      local_48 = 0;
      local_58 = param_1;
      local_4c = param_3;
      do {
        local_68 = local_50 + (uVar5 + 1) * -2 + 2 + uVar5;
        local_64 = local_50;
        puVar7 = (ushort *)(local_58 + -2);
        puVar3 = local_4c;
        puVar6 = local_54;
        puVar8 = local_4c + uVar5 * 4;
        puVar9 = local_4c + uVar5 * 3;
        puVar10 = local_54 + -uVar5;
        local_6c = local_4c + uVar5 * -3;
        do {
          while( true ) {
            local_68 = local_68 + 1;
            puVar4 = puVar3 + 1;
            local_64 = local_64 + 1;
            uVar2 = ((int)((uint)*puVar8 * (int)(char)(&DAT_00448a67)[iVar1] +
                          (uint)*puVar9 * (int)(char)(&DAT_00448a66)[iVar1] +
                          (uint)*puVar6 * (int)(char)(&DAT_00448a65)[iVar1] +
                          (uint)*puVar10 * (int)(char)(&DAT_00448a64)[iVar1] +
                          (uint)*puVar3 * (int)(char)(&DAT_00448a63)[iVar1] +
                          (uint)*local_64 * (int)(char)(&DAT_00448a62)[iVar1] +
                          (uint)*local_68 * (int)(char)(&DAT_00448a61)[iVar1] +
                          (uint)*local_6c * (int)(char)(&DAT_00448a60)[iVar1]) >> 1) + 0x10 >> 5;
            puVar3 = puVar4;
            if ((uVar2 & 0xfffffe00) == 0) break;
            puVar7 = puVar7 + 1;
            *puVar7 = (ushort)((int)-uVar2 >> 0x1f) & 0x1ff;
            puVar6 = puVar6 + 1;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
            local_6c = local_6c + 1;
            if (local_60 == puVar4) goto LAB_001d8d18;
          }
          puVar7 = puVar7 + 1;
          *puVar7 = (ushort)uVar2;
          puVar6 = puVar6 + 1;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
          local_6c = local_6c + 1;
        } while (local_60 != puVar4);
LAB_001d8d18:
        local_4c = (ushort *)((int)local_4c + param_4);
        local_48 = local_48 + 1;
        local_58 = local_58 + (param_2 & 0xfffffffe);
        local_60 = (ushort *)((int)local_60 + param_4);
        local_50 = (ushort *)((int)local_50 + param_4);
        local_54 = (ushort *)((int)local_54 + param_4);
      } while (param_5 != local_48);
    }
  }
  return;
}
