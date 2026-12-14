// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009149c
// 地址：0x9149c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0009149c(int param_1,short *param_2,int param_3,ushort *param_4,undefined4 *param_5)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  short *psVar11;
  short *psVar12;
  int *piVar13;
  int iVar14;
  ushort uVar15;
  int iVar16;
  int local_4c;
  ushort *local_48;
  int local_44;

  *param_5 = 0;
  if (param_3 < 1) {
    local_4c = *(int *)(param_1 + 0x94);
  }
  else {
    local_4c = *(int *)(param_1 + 0x94);
    local_44 = 0;
    local_48 = param_4;
    do {
      param_2 = param_2 + local_4c;
      if (local_4c < 1) {
        iVar16 = 0;
      }
      else {
        iVar16 = 0;
        iVar7 = *(int *)(param_1 + 0x8c);
        psVar6 = *(short **)(param_1 + 0x80);
        uVar9 = *(uint *)(param_1 + 0x90);
        psVar11 = param_2 + -local_4c;
        do {
          psVar12 = psVar11 + 1;
          uVar3 = uVar9 ^ 1;
          iVar8 = *(int *)(param_1 + uVar9 * 4);
          iVar5 = *(int *)(param_1 + uVar3 * 4);
          if (0 < iVar7) {
            piVar10 = (int *)(param_1 + uVar3 * 4);
            iVar16 = (int)*psVar11 << 4;
            psVar11 = psVar6;
            do {
              piVar13 = piVar10 + 2;
              lVar1 = (longlong)iVar8;
              lVar2 = (longlong)iVar5;
              iVar8 = piVar13[uVar9 - uVar3];
              iVar14 = iVar16 << 1;
              iVar5 = piVar10[2];
              iVar16 = iVar16 + (int)((ulonglong)(lVar1 * *psVar11) >> 0x10) * 2 +
                       (int)((ulonglong)(lVar2 * psVar11[1]) >> 0x10) * 2 +
                       (int)((ulonglong)((longlong)iVar8 * (longlong)psVar11[2]) >> 0x10) * -2 +
                       (int)((ulonglong)((longlong)iVar5 * (longlong)psVar11[3]) >> 0x10) * -2;
              *piVar10 = iVar14;
              piVar10[2] = iVar16 * 2;
              piVar10 = piVar13;
              psVar11 = psVar11 + 4;
            } while ((int *)(param_1 + (uVar3 + iVar7 * 2) * 4) != piVar13);
          }
          *(uint *)(param_1 + 0x90) = uVar3;
          uVar9 = uVar3;
          psVar11 = psVar12;
        } while (psVar12 != param_2);
      }
      uVar3 = (int)((ulonglong)((longlong)iVar16 * (longlong)*(int *)(param_1 + 0x84)) >> 0x20) * 2
              + 8;
      uVar9 = uVar3 ^ (int)uVar3 >> 0x1f;
      if ((int)uVar9 < 0x80000) {
        uVar15 = (ushort)(uVar3 * 0x1000 >> 0x10);
      }
      else {
        uVar15 = (ushort)((int)uVar3 >> 0x1f) ^ 0x7f80;
      }
      local_44 = local_44 + local_4c;
      if (0x7ffff < (int)uVar9) {
        uVar15 = uVar15 ^ 0x7f;
      }
      *local_48 = uVar15;
      local_48 = local_48 + 1;
    } while (local_44 < param_3);
  }
  uVar4 = FUN_000a90b0(param_3,local_4c);
  *param_5 = uVar4;
  return 0;
}
