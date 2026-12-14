// 功能：内部函数：作为内部辅助例程执行数据处理；调用 LZCOUNT、FUN_00019cf8、FUN_00019d1c、FUN_0001ac78，操作全局量 DAT_0003a994、DAT_0003a99c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001d2e8
// 地址：0x1d2e8
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_0001d2e8(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  int local_50;
  int local_4c;
  int local_30 [3];

  iVar9 = param_5 * 0x2a + param_8 * 0x54;
  local_30[0] = 0;
  local_30[1] = 0;
  if (param_5 == 0) {
    sVar2 = *(short *)(&DAT_0003a994 + param_8 * 2);
    sVar1 = *(short *)(&DAT_0003a99c + param_8 * 2);
  }
  else {
    sVar1 = 0;
    sVar2 = 0x1333;
  }
  iVar3 = *(int *)(param_6 + 4);
  if (param_2 < param_3) {
    local_4c = -0x20000;
    local_50 = -0x380000;
    do {
      iVar8 = 0;
      iVar4 = param_2;
      if (0x13 < param_2) {
        iVar4 = 0x14;
      }
      iVar7 = local_30[0];
      piVar10 = local_30;
      while( true ) {
        iVar11 = iVar3 * 8 -
                 (*(int *)(param_6 + 0x14) - (0x20 - LZCOUNT(*(undefined4 *)(param_6 + 0x1c))));
        if (iVar11 < 0xf) {
          sVar12 = -4;
          if (iVar11 < 2) {
            iVar5 = local_4c;
            if (iVar11 == 1) {
              iVar11 = FUN_00019cf8(param_6,1);
              iVar5 = iVar11 * -0x20000;
              sVar12 = (short)((uint)(iVar11 * -0x40000) >> 0x10);
            }
          }
          else {
            iVar11 = FUN_00019d1c(param_6,&DAT_0003a9a4,2);
            uVar6 = (iVar11 << 0x1f) >> 0x1f ^ iVar11 >> 1;
            iVar5 = uVar6 << 0x11;
            sVar12 = (short)((uVar6 << 0x12) >> 0x10);
          }
        }
        else {
          iVar11 = FUN_0001ac78(param_6,(uint)(byte)(&UNK_0003a9a8)[iVar4 * 2 + iVar9] << 7,
                                (uint)(byte)(&UNK_0003a9a8)[iVar4 * 2 + 1 + iVar9] << 6);
          iVar5 = iVar11 << 0x11;
          sVar12 = (short)((uint)(iVar11 << 0x12) >> 0x10);
        }
        iVar11 = *(int *)(param_1 + 8) * iVar8 + param_2;
        *piVar10 = (iVar7 + iVar5) - (int)sVar2 * (int)sVar12;
        iVar8 = iVar8 + 1;
        sVar12 = *(short *)(param_4 + iVar11 * 2);
        if (sVar12 < -0x2400) {
          sVar12 = -0x2400;
        }
        iVar5 = iVar5 + iVar7 + ((int)sVar1 * (int)sVar12 + 0x80 >> 8);
        if (iVar5 < -0x380000) {
          iVar5 = local_50;
        }
        *(short *)(param_4 + iVar11 * 2) = (short)(iVar5 + 0x40 >> 7);
        if (param_7 <= iVar8) break;
        iVar7 = piVar10[1];
        piVar10 = piVar10 + 1;
      }
      param_2 = param_2 + 1;
    } while (param_3 != param_2);
  }
  return;
}
