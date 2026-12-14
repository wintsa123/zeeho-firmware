// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097514、FUN_00097372、FUN_000986b4、FUN_000974c8、FUN_0008b934，使用字符串 "malformed hex string \'%s\'"，并访问全局量 LAB_00061594，根据条件分支处理。
// 名称：FUN_00061514
// 地址：0x61514
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00061514(undefined4 *param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte *pbVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte bVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;

  if ((*param_2 & 0xf) == 9) {
    pbVar1 = (byte *)FUN_00097514(param_3);
    iVar2 = FUN_00097372(pbVar1,param_3,0xff);
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("malformed hex string \'%s\'",param_3);
    }
    param_4 = (byte *)(iVar2 - (int)pbVar1);
  }
  else {
    pbVar1 = (byte *)0x0;
  }
  if ((*param_2 & 0xf) == 0xc) {
    iVar2 = FUN_0008b934(param_3);
    pbVar1 = (byte *)FUN_00097610(iVar2 + 2);
    pbVar13 = pbVar1 + 2;
    pbVar5 = pbVar1;
    do {
      pbVar14 = param_3 + 1;
      bVar8 = *param_3;
      uVar9 = (uint)bVar8;
      pbVar6 = pbVar13 + -1;
      if ((uVar9 == 0x2e) || (uVar9 == 0)) {
        pbVar7 = pbVar6 + (-1 - (int)pbVar5);
        if (((0x3f < (int)pbVar7) || (pbVar7 == (byte *)0x0)) ||
           ((uVar9 == 0x2e && (*pbVar14 == 0x2e)))) {
          FUN_0008603c(pbVar1);
          goto LAB_00061594;
        }
        *pbVar5 = (byte)pbVar7;
        if ((uVar9 == 0) || (pbVar5 = pbVar6, *pbVar14 == 0)) goto LAB_00061628;
      }
      else {
        if (uVar9 - 0x41 < 0x1a) {
          bVar8 = bVar8 + 0x20;
        }
        pbVar13[-1] = bVar8;
      }
      pbVar13 = pbVar13 + 1;
      param_3 = pbVar14;
    } while( true );
  }
LAB_00061598:
  piVar3 = (int *)FUN_00095a5a(*param_1,param_2[1]);
  if (piVar3 == (int *)0x0) {
    if (1 < DAT_000d9bc8) {
      FUN_000974ac("attaching option %02x to list");
    }
    puVar4 = (undefined4 *)FUN_00097610(8);
    pbVar5 = (byte *)FUN_00097610(param_4 + 2);
    bVar8 = param_2[1];
    *puVar4 = pbVar5;
    *pbVar5 = bVar8;
    pbVar5[1] = (byte)param_4;
    if (pbVar1 != (byte *)0x0) {
      param_3 = pbVar1;
    }
    FUN_0009d99a(pbVar5 + 2,param_3,param_4);
    while ((puVar10 = (undefined4 *)*param_1, puVar10 != (undefined4 *)0x0 &&
           (*(byte *)*puVar10 < bVar8))) {
      param_1 = puVar10 + 1;
    }
    puVar4[1] = puVar10;
    *param_1 = puVar4;
  }
  else if ((int)((uint)*param_2 << 0x1a) < 0) {
    if (1 < DAT_000d9bc8) {
      FUN_000974ac("attaching option %02x to existing member of list");
    }
    uVar9 = (uint)*(byte *)(*piVar3 + 1);
    if (param_4 + uVar9 < (byte *)0xff) {
      iVar2 = FUN_00097564(*piVar3,param_4 + uVar9 + 3);
      *piVar3 = iVar2;
      uVar11 = (*param_2 & 0xf) - 3;
      uVar12 = uVar11;
      if (uVar11 < 2) {
        iVar2 = iVar2 + uVar9;
        uVar12 = 0x20;
        uVar9 = uVar9 + 1;
      }
      if (uVar11 < 2) {
        *(char *)(iVar2 + 2) = (char)uVar12;
      }
      if (pbVar1 != (byte *)0x0) {
        param_3 = pbVar1;
      }
      FUN_0009d99a(uVar9 + 2 + *piVar3,param_3,param_4);
      *(byte *)(*piVar3 + 1) = (byte)param_4 + (char)uVar9;
    }
  }
  FUN_0008603c(pbVar1);
  return;
LAB_00061628:
  if ((int)pbVar6 - (int)pbVar1 < 0xff) {
    *pbVar6 = 0;
    param_3 = pbVar1;
    if (pbVar1 == (byte *)0x0) {
      param_4 = (byte *)0x0;
    }
    else {
      for (param_4 = pbVar1; *param_4 != 0; param_4 = param_4 + *param_4 + 1) {
      }
      param_4 = param_4 + (1 - (int)pbVar1);
    }
  }
  else {
    FUN_0008603c(pbVar1);
LAB_00061594:
    param_4 = (byte *)0x0;
    param_3 = (byte *)0x0;
    pbVar1 = param_4;
  }
  goto LAB_00061598;
}
