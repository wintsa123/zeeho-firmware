// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0009012e、FUN_00097514、FUN_0008b8ec，操作全局量 LAB_00096978、LAB_00096984，根据条件分支处理，包含循环遍历。
// 名称：FUN_00096946
// 地址：0x96946
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00096946(int param_1,int *param_2,char *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;

  if (param_3 != (char *)0x0) {
    while (*param_3 != '\0') {
      pcVar1 = (char *)FUN_0008b864(param_3,0x3a);
      if (pcVar1 == (char *)0x0) {
LAB_00096978:
        if (param_1 == 0) {
LAB_00096984:
          param_1 = FUN_0009012e(param_1,0x404,*param_2);
          iVar5 = *param_2;
          uVar2 = FUN_00097514(param_3);
          iVar3 = *param_2;
          *(undefined4 *)(param_1 + iVar5 * 4) = uVar2;
          *param_2 = iVar3 + 1;
        }
        else {
          piVar4 = (int *)(param_1 + -4);
          do {
            piVar4 = piVar4 + 1;
            if (*piVar4 == 0) goto LAB_00096984;
            iVar3 = FUN_0008b8ec(*piVar4,param_3);
          } while (iVar3 != 0);
        }
        if (pcVar1 == (char *)0x0) {
          return param_1;
        }
        *pcVar1 = ':';
      }
      else if (param_3 != pcVar1) {
        *pcVar1 = '\0';
        goto LAB_00096978;
      }
      param_3 = pcVar1 + 1;
    }
  }
  return param_1;
}
