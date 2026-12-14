// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00448a93、DAT_00448a92，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001da5d4
// 地址：0x1da5d4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001da5d4(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,int param_8)

{
  int iVar1;
  ushort *puVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  int iVar7;

  iVar1 = (param_6 + -1) * 4;
  if (0 < param_5) {
    if (0 < param_8) {
      puVar6 = param_3 + param_8;
      iVar7 = 0;
      do {
        puVar5 = (ushort *)(param_1 + -2);
        puVar3 = param_3;
        do {
          while( true ) {
            puVar2 = puVar3 + 1;
            uVar4 = ((int)((uint)puVar3[2] * (int)(char)(&DAT_00448a93)[iVar1] +
                          (uint)*puVar2 * (int)(char)(&DAT_00448a92)[iVar1] +
                          (uint)puVar3[-1] * (int)(char)(&DAT_00448a90)[iVar1] +
                          (uint)*puVar3 * (int)(char)(&DAT_00448a91)[iVar1]) >> 1) + 0x10 >> 5;
            puVar3 = puVar2;
            if ((uVar4 & 0xfffffe00) == 0) break;
            puVar5 = puVar5 + 1;
            *puVar5 = (ushort)((int)-uVar4 >> 0x1f) & 0x1ff;
            if (puVar6 == puVar2) goto LAB_001da660;
          }
          puVar5 = puVar5 + 1;
          *puVar5 = (ushort)uVar4;
        } while (puVar6 != puVar2);
LAB_001da660:
        iVar7 = iVar7 + 1;
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar6 = (ushort *)((int)puVar6 + (param_4 & 0xfffffffe));
        param_1 = param_1 + (param_2 & 0xfffffffe);
      } while (param_5 != iVar7);
    }
  }
  return;
}
