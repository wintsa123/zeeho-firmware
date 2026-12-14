// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007cfe0，操作全局量 LAB_00045890，根据条件分支处理，包含循环遍历。
// 名称：FUN_000457f0
// 地址：0x457f0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000457f0(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  uint in_fpscr;
  double dVar7;
  double dVar8;
  double dVar9;

  dVar8 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar5 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar3 = (byte *)(param_1 + -1);
      pcVar6 = (char *)(param_5 + -1);
      pbVar4 = param_3;
      do {
        while( true ) {
          pbVar3 = pbVar3 + 1;
          uVar2 = (uint)*pbVar3;
          dVar7 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
          if (uVar2 != 0) break;
          dVar7 = dVar7 + dVar8 * 0.0;
          pcVar6 = pcVar6 + 1;
          *pcVar6 = (0.0 < dVar7) * (char)(longlong)dVar7;
          pbVar4 = pbVar4 + 1;
          if (pbVar5 == pbVar3) goto LAB_00045890;
        }
        iVar1 = FUN_0007cfe0((0xff - (uint)*pbVar4) * 0x100,uVar2);
        if (0xff - iVar1 < 0) {
          iVar1 = -uVar2;
        }
        else {
          iVar1 = (0xff - iVar1) - uVar2;
        }
        dVar9 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = dVar7 + dVar9 * dVar8;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (0.0 < dVar7) * (char)(longlong)dVar7;
        pbVar4 = pbVar4 + 1;
      } while (pbVar5 != pbVar3);
LAB_00045890:
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      pbVar5 = pbVar5 + param_2;
      param_3 = param_3 + param_4;
    } while (param_9 != param_8);
  }
  return;
}
