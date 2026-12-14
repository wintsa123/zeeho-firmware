// 功能：内部函数：作为内部辅助例程执行数据处理；调用 VectorSignedToFloat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0033c2bc
// 地址：0x33c2bc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0033c2bc(int param_1,byte *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  short *psVar6;
  uint uVar7;
  short *psVar8;
  short *psVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  undefined4 uVar15;
  int local_40;

  iVar1 = param_1 + param_4 * 4;
  iVar3 = *(int *)(iVar1 + 0x855c);
  if (0 < iVar3) {
    iVar1 = *(int *)(iVar1 + 0x854c);
    iVar11 = param_1 + param_4 * 2;
    iVar10 = 0;
    local_40 = 0;
    do {
      uVar4 = (uint)*param_2;
      uVar2 = (uint)(iVar1 <= iVar10);
      iVar13 = iVar11;
      if ((int)(uint)*(byte *)(param_1 + param_4 + 0x8538) <= iVar10) {
        iVar13 = iVar11 + 1;
      }
      uVar12 = (uint)*(byte *)(iVar13 + 0x8530);
      if (*(char *)(iVar11 + uVar2 + 0x853c) == '\a') {
        uVar4 = uVar4 & 0x3f;
        if ((*param_2 & 0x40) == 0) {
          iVar13 = 1;
        }
        else {
          iVar13 = -1;
        }
      }
      else {
        iVar13 = 1;
      }
      uVar7 = (uint)param_2[1];
      if (*(char *)(uVar2 + iVar11 + 0x8544) == '\a') {
        uVar7 = uVar7 & 0x3f;
        if ((param_2[1] & 0x40) == 0) {
          iVar14 = 1;
        }
        else {
          iVar14 = -1;
        }
      }
      else {
        iVar14 = 1;
      }
      if (uVar12 != 0) {
        psVar9 = (short *)(param_1 + (param_4 * 0x1000 + 0x298 + local_40) * 2 + -2);
        psVar5 = (short *)(param_5 + param_7 * uVar4 * 2);
        psVar8 = (short *)(param_6 + param_7 * uVar7 * 2);
        do {
          psVar6 = psVar5 + 1;
          psVar9 = psVar9 + 1;
          uVar15 = VectorSignedToFloat(iVar13 * *psVar5 + iVar14 * *psVar8,
                                       (byte)(in_fpscr >> 0x16) & 3);
          *(undefined4 *)(param_3 + *psVar9 * 4) = uVar15;
          psVar5 = psVar6;
          psVar8 = psVar8 + 1;
        } while (psVar6 != (short *)(param_5 + (uVar12 + param_7 * uVar4) * 2));
      }
      iVar10 = iVar10 + 1;
      local_40 = local_40 + uVar12;
      param_2 = param_2 + 2;
    } while (iVar10 != iVar3);
  }
  return;
}
