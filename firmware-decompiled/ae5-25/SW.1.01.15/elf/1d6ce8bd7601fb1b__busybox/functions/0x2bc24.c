// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b8ec、FUN_00097a30、FUN_0008b864、FUN_0008a950、FUN_000974ee，使用字符串 "auto"，并访问全局量 DAT_000d9260，根据条件分支处理。
// 名称：FUN_0002bc24
// 地址：0x2bc24
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002bc24(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;

  pcVar6 = *(char **)(param_1 + 0xc);
  iVar3 = FUN_0008b8ec(pcVar6,"auto");
  pcVar7 = DAT_000d9260;
  iVar9 = DAT_000d9230;
  if (iVar3 == 0) {
    if (((DAT_000d9260 == (char *)0x0) ||
        (((*DAT_000d9260 == 'n' && (DAT_000d9260[1] == 'o')) ||
         (iVar3 = FUN_00097a30(DAT_000d9260,"opts="), iVar3 != 0)))) ||
       ((iVar3 = FUN_00097a30(pcVar7,"loop"), iVar3 != 0 ||
        (iVar3 = FUN_0008b864(pcVar7,0x2c), iVar3 != 0)))) {
      if (2 < iVar9) {
        FUN_0008a950("using filesystem type \'%s\' %s\n","auto","(default)");
      }
      pcVar7 = "auto";
    }
    else if (2 < iVar9) {
      pcVar6 = "from -t";
      goto LAB_0002bc42;
    }
  }
  else {
    pcVar7 = pcVar6;
    if (2 < DAT_000d9230) {
      pcVar6 = "from fstab";
LAB_0002bc42:
      FUN_0008a950("using filesystem type \'%s\' %s\n",pcVar7,pcVar6);
    }
  }
  puVar2 = DAT_000d9228;
  DAT_000d9258 = DAT_000d9258 + 1;
  iVar3 = *(int *)(param_1 + 4);
  iVar9 = *(int *)(param_1 + 8);
  uVar4 = FUN_000974ee("fsck.%s",pcVar7);
  *puVar2 = uVar4;
  DAT_000d9228[DAT_000d922c + 0x3ffffffe] = iVar3;
  if (DAT_000d9240 != 0 || DAT_000d9230 != 0) {
    iVar8 = 0;
    if (iVar9 == 0) {
      iVar9 = iVar3;
    }
    else {
    }
    FUN_0008a950("[%s (%d) -- %s]",*DAT_000d9228,DAT_000d9258,iVar9);
    while (piVar1 = (int *)((int)DAT_000d9228 + iVar8), iVar8 = iVar8 + 4, *piVar1 != 0) {
      FUN_0008a950(&DAT_000b448f);
    }
    thunk_FUN_0008f50c(10);
    if (DAT_000d9240 != 0) goto LAB_0002bd24;
  }
  iVar9 = FUN_0009034a(DAT_000d9228);
  if (iVar9 < 0) {
    FUN_00081074(*DAT_000d9228);
  }
  else if (iVar9 != 0) {
    puVar5 = (undefined4 *)FUN_000976be(0x18);
    puVar2 = DAT_000d9228;
    puVar5[1] = iVar9;
    puVar5[3] = *puVar2;
    uVar4 = FUN_00097514(iVar3);
    puVar5[4] = uVar4;
    uVar4 = FUN_0002bb98(iVar3);
    puVar5[5] = uVar4;
    *puVar5 = DAT_000d926c;
    DAT_000d926c = puVar5;
    return;
  }
LAB_0002bd24:
  FUN_0008603c(*DAT_000d9228);
  return;
}
