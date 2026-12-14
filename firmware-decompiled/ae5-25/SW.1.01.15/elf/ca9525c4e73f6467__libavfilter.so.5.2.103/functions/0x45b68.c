// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007cfe0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045b68
// 地址：0x45b68
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045b68(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  uint uVar1;
  int iVar2;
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
    pbVar4 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar3 = (byte *)(param_1 + -1);
      pbVar5 = (byte *)(param_3 + -1);
      pcVar6 = (char *)(param_5 + -1);
      do {
        pbVar3 = pbVar3 + 1;
        uVar1 = (uint)*pbVar3;
        pbVar5 = pbVar5 + 1;
        dVar7 = (double)VectorSignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
        if (*pbVar5 == 0xff) {
          iVar2 = 0xff - uVar1;
        }
        else {
          iVar2 = FUN_0007cfe0(uVar1 * uVar1,0xff - (uint)*pbVar5);
          if (iVar2 < 0x100) {
            iVar2 = iVar2 - uVar1;
          }
          else {
            iVar2 = 0xff - uVar1;
          }
        }
        dVar9 = (double)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar7 = dVar7 + dVar9 * dVar8;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (0.0 < dVar7) * (char)(longlong)dVar7;
      } while (pbVar4 != pbVar3);
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      pbVar4 = pbVar4 + param_2;
      param_3 = param_3 + param_4;
    } while (param_9 != param_8);
  }
  return;
}
