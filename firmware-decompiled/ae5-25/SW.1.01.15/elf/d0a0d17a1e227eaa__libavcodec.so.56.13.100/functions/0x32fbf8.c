// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_003e7d00、FUN_003e7f94，操作全局量 LAB_0032fcca，根据条件分支处理，包含循环遍历。
// 名称：FUN_0032fbf8
// 地址：0x32fbf8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0032fbf8(int param_1,int *param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;

  uVar7 = *(undefined4 *)(param_1 + 0x434);
  iVar9 = *(int *)(param_1 + 0x10);
  iVar1 = FUN_003e7d00(iVar9 + -1,uVar7);
  iVar6 = *(int *)(param_1 + 0x438);
  iVar2 = FUN_003e7d00(param_4,iVar6);
  iVar1 = iVar1 + 1;
  puVar10 = (undefined1 *)(param_2[9] * iVar2 + param_2[1]);
  puVar5 = (undefined1 *)(param_2[10] * iVar2 + param_2[2]);
  FUN_003e7f94(iVar9,uVar7);
  if ((extraout_r1 == 0) &&
     (FUN_003e7f94(*(undefined4 *)(param_1 + 0x14),iVar6), extraout_r1_00 == 0)) {
    if (0 < iVar1) {
      iVar2 = 0;
      puVar11 = puVar10;
      while( true ) {
        if (0 < iVar6) {
          iVar9 = *(int *)(param_1 + 0x434);
          iVar3 = 0;
          do {
            if (0 < iVar9) {
              iVar6 = 0;
              puVar8 = param_3;
              do {
                iVar12 = *param_2 + iVar6;
                param_3 = puVar8 + 1;
                iVar6 = iVar6 + 1;
                *(undefined1 *)(param_2[8] * (iVar3 + param_4) + iVar12 + iVar2 * iVar9) = *puVar8;
                iVar9 = *(int *)(param_1 + 0x434);
                puVar8 = param_3;
              } while (iVar6 < iVar9);
              iVar6 = *(int *)(param_1 + 0x438);
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < iVar6);
        }
        iVar2 = iVar2 + 1;
        *puVar11 = *param_3;
        *puVar5 = param_3[1];
        if (puVar11 + 1 == puVar10 + iVar1) break;
        iVar6 = *(int *)(param_1 + 0x438);
        puVar5 = puVar5 + 1;
        param_3 = param_3 + 2;
        puVar11 = puVar11 + 1;
      }
    }
  }
  else if (0 < iVar1) {
    iVar2 = 0;
    puVar11 = puVar10;
    do {
      if (0 < iVar6) {
        iVar3 = *(int *)(param_1 + 0x434);
        iVar12 = 0;
        iVar9 = param_4;
        do {
          if (0 < iVar3) {
            iVar6 = 0;
            puVar8 = param_3;
            do {
              while( true ) {
                iVar4 = iVar2 * iVar3 + iVar6;
                iVar3 = iVar9;
                if (*(int *)(param_1 + 0x14) <= iVar9) {
                  iVar3 = *(int *)(param_1 + 0x14) + -1;
                }
                param_3 = puVar8 + 1;
                if (iVar4 < *(int *)(param_1 + 0x10)) break;
                iVar6 = iVar6 + 1;
                *(undefined1 *)(*(int *)(param_1 + 0x10) + param_2[8] * iVar3 + *param_2 + -1) =
                     *puVar8;
                iVar3 = *(int *)(param_1 + 0x434);
                puVar8 = param_3;
                if (iVar3 <= iVar6) goto LAB_0032fcca;
              }
              iVar6 = iVar6 + 1;
              *(undefined1 *)(param_2[8] * iVar3 + *param_2 + iVar4) = *puVar8;
              iVar3 = *(int *)(param_1 + 0x434);
              puVar8 = param_3;
            } while (iVar6 < iVar3);
LAB_0032fcca:
            iVar6 = *(int *)(param_1 + 0x438);
          }
          iVar12 = iVar12 + 1;
          iVar9 = iVar9 + 1;
        } while (iVar12 < iVar6);
      }
      iVar2 = iVar2 + 1;
      *puVar11 = *param_3;
      *puVar5 = param_3[1];
      if (puVar11 + 1 == puVar10 + iVar1) {
        return;
      }
      iVar6 = *(int *)(param_1 + 0x438);
      param_3 = param_3 + 2;
      puVar11 = puVar11 + 1;
      puVar5 = puVar5 + 1;
    } while( true );
  }
  return;
}
