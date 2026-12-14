// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000585a0、FUN_00055e24、FUN_0009566a、FUN_00096e28、FUN_000986b4，使用字符串 "redir error"，并访问全局量 LAB_00057e38，根据条件分支处理。
// 名称：FUN_00057df0
// 地址：0x57df0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00057df0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int local_20;
  int *local_1c;
  undefined4 uStack_18;

  uStack_18 = param_3;
  do {
    if (param_1 == (int *)0x0) {
      return;
    }
    iVar2 = *param_1;
    local_20 = 0;
    local_1c = &local_20;
    if (iVar2 < 0x16) {
      if (0xf < iVar2) {
        FUN_000585a0(param_1[4],&local_20,10);
LAB_00057e38:
        param_1[5] = *(int *)(local_20 + 4);
      }
    }
    else if ((iVar2 - 0x16U < 2) && (param_1[4] != 0)) {
      FUN_000585a0(param_1[4],&local_20,3);
      if (local_20 == 0) {
LAB_00057e28:
                    /* WARNING: Subroutine does not return */
        FUN_00055e24("redir error");
      }
      pcVar3 = *(char **)(local_20 + 4);
      iVar2 = FUN_0009566a(pcVar3);
      if (iVar2 == 0) {
        if (param_1[2] != 1) goto LAB_00057e28;
        *param_1 = 0x11;
        goto LAB_00057e38;
      }
      iVar2 = FUN_00096e28(pcVar3,0,10);
      piVar1 = (int *)FUN_000986b4();
      if ((*piVar1 == 0) && (-1 < iVar2)) {
        param_1[3] = iVar2;
      }
      else {
        if ((*pcVar3 != '-') || (pcVar3[1] != '\0')) {
                    /* WARNING: Subroutine does not return */
          FUN_00057860("bad fd number");
        }
        param_1[3] = -1;
      }
    }
    param_1 = (int *)param_1[1];
  } while( true );
}
