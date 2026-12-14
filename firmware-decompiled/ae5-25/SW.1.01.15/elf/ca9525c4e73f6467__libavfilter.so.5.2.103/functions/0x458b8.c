// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、ABS，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000458b8
// 地址：0x458b8
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_000458b8(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;

  dVar9 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar5 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar2 = (byte *)(param_1 + -1);
      pcVar4 = (char *)(param_5 + -1);
      pbVar3 = param_3;
      do {
        pbVar2 = pbVar2 + 1;
        uVar1 = (uint)*pbVar3;
        dVar6 = (double)VectorSignedToFloat((uint)*pbVar2,(byte)(in_fpscr >> 0x16) & 3);
        if ((*pbVar2 & 0x80) == 0) {
          dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          dVar7 = dVar7 + (ABS(dVar7 - 127.5) / 255.0 - 0.5) * ((127.5 - dVar6) / 127.5) * dVar7;
        }
        else {
          dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
          dVar8 = (double)VectorSignedToFloat(0xff - uVar1,(byte)(in_fpscr >> 0x16) & 3);
          dVar7 = dVar7 + ((dVar8 * (dVar6 - 127.5)) / 127.5) * (0.5 - ABS(dVar7 - 127.5) / 255.0);
        }
        dVar6 = dVar6 + (dVar7 - dVar6) * dVar9;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = (0.0 < dVar6) * (char)(longlong)dVar6;
        pbVar3 = pbVar3 + 1;
      } while (pbVar5 != pbVar2);
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
