// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat、FUN_0007cfe0，操作全局量 LAB_00045e0e，根据条件分支处理，包含循环遍历。
// 名称：FUN_00045d70
// 地址：0x45d70
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_00045d70(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,int param_9,int param_10)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  uint in_fpscr;
  double dVar8;
  double dVar9;
  double dVar10;

  dVar9 = *(double *)(param_10 + 8);
  if ((param_8 < param_9) && (0 < param_7)) {
    pbVar6 = (byte *)(param_1 + param_7 + -1);
    do {
      pbVar4 = (byte *)(param_1 + -1);
      pbVar7 = (byte *)(param_3 + -1);
      pcVar5 = (char *)(param_5 + -1);
      do {
        pbVar4 = pbVar4 + 1;
        uVar3 = (uint)*pbVar4;
        pbVar7 = pbVar7 + 1;
        uVar2 = (uint)*pbVar7;
        dVar8 = (double)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        if ((int)(uVar2 << 0x18) < 0) {
          if (uVar3 == 0xff) {
LAB_00045e0e:
            uVar2 = uVar3;
          }
          else {
            uVar2 = FUN_0007cfe0((uVar2 - 0x80) * 0x200,0xff - uVar3);
            if (0xfe < (int)uVar2) {
              uVar2 = 0xff;
            }
          }
        }
        else {
          if (uVar3 == 0) goto LAB_00045e0e;
          iVar1 = FUN_0007cfe0((uVar2 * -2 + 0xff) * 0x100,uVar3);
          uVar2 = 0xffU - iVar1 & ~((int)(0xffU - iVar1) >> 0x1f);
        }
        dVar10 = (double)VectorSignedToFloat(uVar2 - uVar3,(byte)(in_fpscr >> 0x16) & 3);
        dVar8 = dVar8 + dVar10 * dVar9;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = (0.0 < dVar8) * (char)(longlong)dVar8;
      } while (pbVar6 != pbVar4);
      param_8 = param_8 + 1;
      param_5 = param_5 + param_6;
      param_1 = param_1 + param_2;
      pbVar6 = pbVar6 + param_2;
      param_3 = param_3 + param_4;
    } while (param_9 != param_8);
  }
  return;
}
