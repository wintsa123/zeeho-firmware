// 功能：功能未能确认；检查 uVar1 与掩码 2 按位与的结果是否为零。
// 名称：FUN_00030858
// 地址：0x30858
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00030858(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int *piVar6;
  undefined4 uVar7;

  uVar1 = FUN_000911ba(param_2,&DAT_000a9e3e,"parents");
  piVar6 = (int *)(param_2 + DAT_000d91f4 * 4);
  uVar2 = uVar1;
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    uVar2 = FUN_000812cc();
  }
  uVar7 = 0;
  do {
    pcVar5 = (char *)*piVar6;
    while( true ) {
      if ((uVar1 & 2) != 0) {
        FUN_0008a950("rmdir: removing directory, \'%s\'\n",pcVar5);
      }
      iVar3 = FUN_0009eebe(pcVar5);
      if (iVar3 < 0) break;
      if (((uVar2 & 1) == 0) ||
         ((pcVar5 = (char *)FUN_00086068(pcVar5), *pcVar5 == '.' && (pcVar5[1] == '\0'))))
      goto LAB_000308bc;
    }
    if ((-1 < (int)(uVar1 << 0x1d)) || (piVar4 = (int *)FUN_000986b4(), *piVar4 != 0x27)) {
      uVar7 = 1;
      FUN_000977ac("\'%s\'",pcVar5);
    }
LAB_000308bc:
    piVar6 = piVar6 + 1;
    if (*piVar6 == 0) {
      return uVar7;
    }
  } while( true );
}
