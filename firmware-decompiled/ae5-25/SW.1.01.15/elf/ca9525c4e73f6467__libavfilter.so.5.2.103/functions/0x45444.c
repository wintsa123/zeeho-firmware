// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045444
// 地址：0x45444
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045444(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;

  dVar10 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar6 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar4 = (byte *)(param_1 + -1);
      pcVar7 = (char *)(param_5 + -1);
      pbVar5 = param_3;
      do {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
        uVar3 = (uint)bVar1;
        dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        if ((bVar1 & 0x80) == 0) {
          iVar2 = ((uint)((int)(short)(ushort)*pbVar5 * (int)(short)(ushort)bVar1) / 0xff) * 2 -
                  uVar3;
        }
        else {
          iVar2 = ((((0xff - uVar3) * (0xff - (uint)*pbVar5)) / 0xff) * -2 + 0xff) - uVar3;
        }
        pbVar5 = pbVar5 + 1;
        dVar9 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = dVar8 + dVar9 * dVar10;
        pcVar7 = pcVar7 + 1;
        *pcVar7 = (0.0 < dVar8) * (char)(longlong)dVar8;
      } while (pbVar6 != pbVar4);
      param_8 = param_8 + 1;
      param_1 = param_1 + param_2;
      param_3 = param_3 + param_4;
      param_5 = param_5 + param_6;
      pbVar6 = pbVar6 + param_2;
    } while (param_9 != param_8);
  }
  return;
}
