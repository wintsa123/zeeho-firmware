// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097a02、FUN_00032b30、FUN_0008b934、FUN_000976be、FUN_00033700，使用字符串 "quote"，并访问全局量 DAT_000d9228，根据条件分支处理。
// 名称：FUN_00033b94
// 地址：0x33b94
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_00033b94(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *extraout_r2;
  int *piVar9;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  int *piVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;

  if (*DAT_000d9228 != 0) {
    uVar13 = FUN_00097a02("quote");
    uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
    iVar2 = (int)uVar13;
    if (iVar2 != -1) {
      piVar9 = DAT_000d9228 + 1;
      if (iVar2 == 0) {
        iVar2 = DAT_000d9228[1];
        if (iVar2 != 0) {
          DAT_000d9228 = DAT_000d9228 + 2;
          goto LAB_00033c02;
        }
        goto LAB_00033bee;
      }
      DAT_000d9228 = piVar9;
      if (iVar2 == 1) {
        iVar2 = FUN_00033b94();
        FUN_00032b30();
        uVar4 = FUN_0008b934(*(undefined4 *)(iVar2 + 8));
        puVar3 = (undefined4 *)FUN_000976be(0x10);
        puVar3[2] = uVar4;
        puVar3[3] = 0;
        goto LAB_00033c30;
      }
      iVar5 = FUN_00033b94();
      if (iVar2 == 2) {
        iVar2 = FUN_00033b94();
        puVar3 = (undefined4 *)FUN_00033700(iVar5,iVar2);
        FUN_00091df6(iVar5);
        goto LAB_00033c30;
      }
      if (iVar2 == 3) {
        iVar2 = FUN_00033b94();
        FUN_00032b30(iVar5);
        FUN_00032b30(iVar2);
        iVar6 = FUN_0008ec00(*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar2 + 8));
        puVar3 = (undefined4 *)FUN_000976be(0x10);
        puVar3[2] = iVar6 + 1;
        puVar3[3] = 0;
        iVar7 = FUN_0008b934(*(undefined4 *)(iVar5 + 8));
        if (iVar7 != -1 && iVar6 + 1 == iVar7 + 1) {
          *(undefined8 *)(puVar3 + 2) = 0;
        }
        FUN_00091df6(iVar5);
        goto LAB_00033c30;
      }
      if (iVar2 != 4) {
        return unaff_r4;
      }
      iVar6 = FUN_00033b94();
      iVar2 = FUN_00033b94();
      FUN_00032b30(iVar5);
      iVar7 = FUN_00091f40(iVar6);
      if ((iVar7 == 0) || (iVar7 = FUN_00091f40(iVar2), iVar7 == 0)) {
LAB_00033cd2:
        puVar3 = (undefined4 *)FUN_00091e78(&DAT_000a750b);
      }
      else {
        uVar11 = *(uint *)(iVar6 + 8);
        iVar7 = *(int *)(iVar6 + 0xc);
        uVar8 = FUN_0008b934(*(undefined4 *)(iVar5 + 8));
        bVar12 = uVar8 < uVar11;
        if (((int)(-(uint)bVar12 - iVar7) < 0 !=
             (SBORROW4(0,iVar7) != SBORROW4(-iVar7,(uint)bVar12))) ||
           ((*(int *)(iVar6 + 0xc) < (int)(uint)(*(int *)(iVar6 + 8) == 0) ||
            (*(int *)(iVar2 + 0xc) < (int)(uint)(*(int *)(iVar2 + 8) == 0))))) goto LAB_00033cd2;
        puVar3 = (undefined4 *)FUN_00097610(0x10);
        uVar4 = *(undefined4 *)(iVar2 + 8);
        *puVar3 = 1;
        uVar4 = FUN_0009763a(*(int *)(iVar6 + 8) + -1 + *(int *)(iVar5 + 8),uVar4);
        puVar3[2] = uVar4;
      }
      FUN_00091df6(iVar5);
      FUN_00091df6(iVar6);
LAB_00033c30:
      FUN_00091df6(iVar2);
      return puVar3;
    }
  }
  piVar1 = DAT_000d9228;
  piVar9 = DAT_000d9228;
  if (*DAT_000d9228 != 0) {
    piVar10 = DAT_000d9228 + 1;
    iVar2 = FUN_00031d58("(");
    if (iVar2 == 0) {
      uVar13 = FUN_00031d58(&DAT_000b58ee);
      uVar4 = (undefined4)((ulonglong)uVar13 >> 0x20);
      piVar9 = DAT_000d9228;
      if ((int)uVar13 == 0) {
        iVar2 = *piVar1;
        piVar9 = extraout_r2;
        DAT_000d9228 = piVar10;
LAB_00033c02:
        puVar3 = (undefined4 *)FUN_00091e78(iVar2,uVar4,piVar9,in_r3);
        return puVar3;
      }
    }
    else {
      DAT_000d9228 = piVar10;
      puVar3 = (undefined4 *)FUN_00033af0();
      iVar2 = FUN_00031d58(&DAT_000b58ee);
      piVar9 = DAT_000d9228;
      if (iVar2 != 0) {
        DAT_000d9228 = DAT_000d9228 + 1;
        return puVar3;
      }
    }
  }
LAB_00033bee:
  DAT_000d9228 = piVar9;
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("syntax error");
}
