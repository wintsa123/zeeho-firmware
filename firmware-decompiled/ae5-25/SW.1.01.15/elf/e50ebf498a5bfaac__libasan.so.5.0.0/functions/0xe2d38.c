// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_000e2d38
// 地址：0xe2d38
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_000e2d38(int param_1,int param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;

  iVar1 = param_1;
  if (param_3 != 0) {
    pcVar2 = (char *)(param_2 + -1);
    pcVar3 = (char *)(param_1 + -1);
    iVar1 = 0;
    while( true ) {
      pcVar2 = pcVar2 + 1;
      if (*pcVar2 == '\0') break;
      iVar1 = iVar1 + 1;
      pcVar3 = pcVar3 + 1;
      *pcVar3 = *pcVar2;
      if (param_3 == iVar1) {
        FUN_000e2a6c(param_1 + param_3,0,0);
        return param_1;
      }
    }
    param_3 = param_3 - iVar1;
    iVar1 = param_1 + iVar1;
  }
  FUN_000e2a6c(iVar1,0,param_3);
  return param_1;
}
