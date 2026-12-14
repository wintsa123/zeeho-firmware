// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d849e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d8410
// 地址：0x1d8410
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d8410(int param_1,uint param_2,ushort *param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10,int param_11,undefined4 param_12,
                 undefined4 param_13,int param_14)

{
  ushort *puVar2;
  ushort *puVar1;
  uint uVar3;
  ushort *puVar4;
  short *psVar5;
  ushort *puVar6;
  int iVar7;

  if (0 < param_6) {
    if (0 < param_14) {
      puVar6 = param_3 + param_14;
      iVar7 = 0;
      do {
        puVar4 = (ushort *)(param_1 + -2);
        psVar5 = (short *)(param_5 + -2);
        puVar1 = param_3;
        do {
          while( true ) {
            puVar2 = puVar1 + 1;
            psVar5 = psVar5 + 1;
            uVar3 = (int)(param_9 * (uint)*puVar1 * 0x20 + param_8 * *psVar5 +
                         ((param_10 + param_11) * 2 + 1 << (param_7 + 5U & 0xff))) >>
                    (param_7 + 6U & 0xff);
            puVar1 = puVar2;
            if ((uVar3 & 0xfffffe00) == 0) break;
            puVar4 = puVar4 + 1;
            *puVar4 = (ushort)((int)-uVar3 >> 0x1f) & 0x1ff;
            if (puVar6 == puVar2) goto LAB_001d849e;
          }
          puVar4 = puVar4 + 1;
          *puVar4 = (ushort)uVar3;
        } while (puVar6 != puVar2);
LAB_001d849e:
        iVar7 = iVar7 + 1;
        param_3 = (ushort *)((int)param_3 + (param_4 & 0xfffffffe));
        puVar6 = (ushort *)((int)puVar6 + (param_4 & 0xfffffffe));
        param_1 = param_1 + (param_2 & 0xfffffffe);
        param_5 = param_5 + 0x80;
      } while (param_6 != iVar7);
    }
  }
  return;
}
