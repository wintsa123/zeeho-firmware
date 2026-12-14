// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d8360，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d8304
// 地址：0x1d8304
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d8304(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,undefined4 param_8,int param_9)

{
  ushort *puVar2;
  ushort *puVar1;
  uint uVar3;
  ushort *puVar4;
  short *psVar5;
  ushort *puVar6;
  int iVar7;

  if (0 < param_6) {
    if (0 < param_9) {
      puVar6 = param_3 + param_9;
      iVar7 = 0;
      do {
        psVar5 = (short *)(param_5 + -2);
        puVar4 = (ushort *)(param_1 + -2);
        puVar1 = param_3;
        do {
          while( true ) {
            puVar2 = puVar1 + 1;
            psVar5 = psVar5 + 1;
            uVar3 = (int)((int)*psVar5 + (uint)*puVar1 * 0x20 + 0x20) >> 6;
            puVar1 = puVar2;
            if ((uVar3 & 0xfffffe00) == 0) break;
            puVar4 = puVar4 + 1;
            *puVar4 = (ushort)((int)-uVar3 >> 0x1f) & 0x1ff;
            if (puVar6 == puVar2) goto LAB_001d8360;
          }
          puVar4 = puVar4 + 1;
          *puVar4 = (ushort)uVar3;
        } while (puVar6 != puVar2);
LAB_001d8360:
        iVar7 = iVar7 + 1;
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_5 = param_5 + 0x80;
        puVar6 = (ushort *)((int)puVar6 + (param_4 & 0xfffffffe));
      } while (param_6 != iVar7);
    }
  }
  return;
}
