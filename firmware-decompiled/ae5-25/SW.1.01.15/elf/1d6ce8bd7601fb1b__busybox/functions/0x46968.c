// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911ba、FUN_00090300、FUN_00085074、FUN_000986b4、FUN_00097726，使用字符串 "^+sxnu"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_00046968
// 地址：0x46968
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00046968(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;

  uVar1 = FUN_000911ba(param_2,"^+sxnu","shared");
  iVar5 = DAT_000d91f4;
  iVar8 = param_2 + DAT_000d91f4 * 4;
  if (*(int *)(iVar8 + 4) == 0) {
    iVar2 = FUN_00090300(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  }
  else {
    iVar2 = FUN_00085074(*(undefined4 *)(param_2 + DAT_000d91f4 * 4),0x140,0x1b6);
    if ((iVar2 < 0) &&
       ((piVar3 = (int *)FUN_000986b4(), *piVar3 != 0x15 ||
        (iVar2 = FUN_00085074(*(undefined4 *)(param_2 + iVar5 * 4),0x100), iVar2 < 0)))) {
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t open \'%s\'",*(undefined4 *)(param_2 + iVar5 * 4));
    }
  }
  pcVar4 = *(char **)(iVar8 + 4);
  piVar3 = (int *)(iVar8 + 4);
  if (((pcVar4 != (char *)0x0) && (*pcVar4 == '-')) &&
     (((pcVar4[1] == 'c' && (pcVar4[2] == '\0')) ||
      (iVar5 = FUN_0008b8ec(pcVar4 + 1,"-command"), iVar5 == 0)))) {
    if (*(int *)(iVar8 + 0xc) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("-c takes only one argument");
    }
    piVar3 = (int *)(iVar8 + 8);
    uVar1 = uVar1 | 0x10;
  }
  uVar7 = uVar1 & 0xf;
  if ((uVar1 & 0xb) == 0) {
    uVar7 = uVar7 | 2;
  }
  iVar5 = FUN_000988ea(iVar2,uVar7);
  if (iVar5 != 0) {
    piVar6 = (int *)FUN_000986b4();
    if (*piVar6 == 0xb) {
      return 1;
    }
    FUN_00090ace();
  }
  if (*piVar3 != 0) {
    piVar6 = piVar3;
    if ((int)(uVar1 << 0x1b) < 0) {
      piVar6 = piVar3 + -2;
      iVar5 = FUN_00023b50();
      piVar3[-2] = iVar5;
      piVar3[-1] = (int)&DAT_000c69a3;
    }
    iVar5 = FUN_00090396(piVar6);
    if (iVar5 < 0) {
      FUN_00081074(*piVar6);
    }
  }
  return iVar5;
}
