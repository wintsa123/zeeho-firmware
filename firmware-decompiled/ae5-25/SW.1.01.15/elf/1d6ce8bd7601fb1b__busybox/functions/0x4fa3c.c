// 功能：功能未能确认；检查条件 param_2 == 3。
// 名称：FUN_0004fa3c
// 地址：0x4fa3c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fa3c(char *param_1,int param_2)

{
  int iVar1;

  if (param_2 == 3) {
    if ((*param_1 == 'P') && (param_1[1] == 'S')) {
      FUN_0004fa04();
      return;
    }
  }
  else if (param_2 == 6) {
    iVar1 = FUN_0008ba20(param_1,"LINENO",6);
    if (iVar1 == 0) {
      *(undefined4 *)(DAT_000d9a80 + 0xa4) = 0;
    }
    else {
      iVar1 = FUN_0008ba20(param_1,"OPTIND",6);
      if (iVar1 == 0) {
        *(undefined4 *)(DAT_000d9a80 + 0x78) = 0;
      }
    }
  }
  return;
}
