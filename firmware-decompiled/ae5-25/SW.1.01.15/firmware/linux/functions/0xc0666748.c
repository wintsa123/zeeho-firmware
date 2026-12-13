// 功能：功能未能确认；可见对 software_udf、HintPreloadData 的调用。
// 名称：__pskb_trim_head
// 地址：0xc0666748
// 组件：Linux
// 反编译器：Ghidra 12.2

int __pskb_trim_head(int param_1,int param_2)

{
  code *pcVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  int *piVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  byte *pbVar13;

  iVar8 = *(int *)(param_1 + 0x54) - *(uint *)(param_1 + 0x58);
  if (param_2 <= iVar8) {
    iVar8 = param_2;
  }
  if (iVar8 != 0) {
    uVar6 = *(int *)(param_1 + 0x54) - iVar8;
    *(uint *)(param_1 + 0x54) = uVar6;
    if (uVar6 < *(uint *)(param_1 + 0x58)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc066682e);
      (*pcVar1)();
    }
    param_2 = param_2 - iVar8;
    *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + iVar8;
    if (param_2 == 0) {
      return 0;
    }
  }
  pbVar13 = *(byte **)(param_1 + 0xa0);
  bVar7 = 0;
  if (*pbVar13 != 0) {
    iVar12 = 0;
    iVar11 = 0;
    pbVar10 = pbVar13;
    iVar8 = param_2;
    do {
      while (uVar2 = *(ushort *)(pbVar10 + 0x2e), iVar8 < (int)(uint)uVar2) {
        uVar5 = *(undefined4 *)(pbVar10 + 0x2c);
        *(undefined4 *)(pbVar13 + iVar12 * 8 + 0x28) = *(undefined4 *)(pbVar10 + 0x28);
        *(undefined4 *)(pbVar13 + iVar12 * 8 + 0x2c) = uVar5;
        if (iVar8 != 0) {
          *(short *)(pbVar13 + iVar12 * 8 + 0x2c) =
               (short)iVar8 + *(short *)(pbVar13 + iVar12 * 8 + 0x2c);
          *(short *)(pbVar13 + iVar12 * 8 + 0x2e) =
               *(short *)(pbVar13 + iVar12 * 8 + 0x2e) - (short)iVar8;
        }
        iVar11 = iVar11 + 1;
        iVar12 = iVar12 + 1;
        pbVar10 = pbVar10 + 8;
        iVar8 = 0;
        if ((int)(uint)*pbVar13 <= iVar11) goto LAB_c0666806;
      }
      iVar4 = *(int *)(*(int *)(param_1 + 0xa0) + (iVar11 + 5) * 8);
      if (*(int *)(iVar4 + 0x14) << 0x1f < 0) {
        iVar4 = *(int *)(iVar4 + 0x14) + -1;
      }
      piVar9 = (int *)(iVar4 + 0x10);
      HintPreloadData(piVar9);
      do {
        ExclusiveAccess(piVar9);
        iVar4 = *piVar9;
        bVar3 = (bool)hasExclusiveAccess(piVar9);
      } while (!bVar3);
      *piVar9 = iVar4 + -1;
      if (iVar4 + -1 == 0) {
        __put_page();
      }
      iVar11 = iVar11 + 1;
      iVar8 = iVar8 - (uint)uVar2;
      pbVar10 = pbVar10 + 8;
    } while (iVar11 < (int)(uint)*pbVar13);
LAB_c0666806:
    bVar7 = (byte)iVar12;
  }
  *pbVar13 = bVar7;
  *(undefined4 *)(param_1 + 0x9c) = *(undefined4 *)(param_1 + 0xa8);
  iVar8 = *(int *)(param_1 + 0x58) - param_2;
  *(int *)(param_1 + 0x54) = iVar8;
  *(int *)(param_1 + 0x58) = iVar8;
  return param_2;
}
