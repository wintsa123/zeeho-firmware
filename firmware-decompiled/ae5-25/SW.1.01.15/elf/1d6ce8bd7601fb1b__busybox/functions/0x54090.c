// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ac、FUN_00023b50、FUN_00097514、FUN_0009975c、FUN_00053ec0，使用字符串 "warning: %s: %s"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_00054090
// 地址：0x54090
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00054090(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;

  iVar3 = DAT_000d9a80;
  if (*(int *)(param_1 + 4) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_000974ac("warning: %s: %s","processor already running",*(undefined4 *)(param_1 + 8));
    return;
  }
  uVar1 = *(undefined1 *)(param_1 + 0x52);
  if (*(int *)(DAT_000d9a80 + 0x24) == 0) {
    FUN_00023b50();
    uVar2 = FUN_00097514();
    *(undefined4 *)(iVar3 + 0x24) = uVar2;
  }
  while (iVar3 = FUN_0009975c(), iVar3 == -1) {
    FUN_00053ec0("vfork for processor",*(undefined4 *)(param_1 + 8));
  }
  if (iVar3 != 0) {
    *(undefined1 *)(param_1 + 0x52) = uVar1;
    *(int *)(param_1 + 0x20) = iVar3;
    return;
  }
  FUN_00097016(0xf);
  FUN_00097016(0xe);
  FUN_00097016(1);
  iVar3 = DAT_000d9a80;
  iVar6 = param_1 + 0x38;
  if (*(int *)(DAT_000d9a80 + 4) != 0) {
    FUN_000974ac("info: processing: %s/%s",*(undefined4 *)(param_1 + 8),iVar6);
  }
  uVar2 = FUN_0009777e(iVar6,0x800);
  FUN_00097766(uVar2,0);
  *(undefined1 *)(param_1 + 0x52) = 0x74;
  uVar2 = FUN_0009777e(iVar6,0xa41);
  FUN_00097766(uVar2,1);
  iVar6 = FUN_00085074("state",0x800);
  if (iVar6 == -1) {
    piVar4 = (int *)FUN_000986b4();
    if (*piVar4 != 2) {
      pcVar5 = "open state for";
      uVar2 = *(undefined4 *)(param_1 + 8);
      goto LAB_0005413a;
    }
    FUN_0009777e("state",0xa41);
    FUN_0009ea74();
    iVar6 = FUN_0009777e("state",0x800);
  }
  FUN_00097766(iVar6,4);
  uVar2 = FUN_0009777e("newstate",0xa41);
  FUN_00097766(uVar2,5);
  FUN_0009fc1c(*(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar3 + 0x24),&DAT_000c69a3,
               *(undefined4 *)(param_1 + 4),0);
  pcVar5 = "run";
  uVar2 = *(undefined4 *)(param_1 + 8);
LAB_0005413a:
                    /* WARNING: Subroutine does not return */
  FUN_00097726("fatal: can\'t %s processor %s",pcVar5,uVar2);
}
