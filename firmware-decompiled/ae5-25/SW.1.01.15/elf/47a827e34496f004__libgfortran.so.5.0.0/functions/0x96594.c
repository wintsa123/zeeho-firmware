// 功能：功能未能确认；检查条件 param_2 == 6。
// 名称：FUN_00096594
// 地址：0x96594
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00096594(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;

  if (param_2 == 6) {
    iVar2 = param_5 * param_4;
  }
  else {
    iVar2 = param_5;
  }
  if (*(int *)(param_1 + 0xa4) == 0) {
    iVar1 = 0;
    if (param_6 != 0) {
      do {
        iVar1 = iVar1 + 1;
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        FUN_00095660(param_1,param_2,param_3,param_4,param_5);
        param_3 = param_3 + iVar2;
      } while (param_6 != iVar1);
    }
  }
  else {
    iVar1 = 0;
    if (param_6 != 0) {
      do {
        iVar1 = iVar1 + 1;
        *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
        FUN_00095d0c(param_1,param_2,param_3,param_4,param_5);
        param_3 = param_3 + iVar2;
      } while (param_6 != iVar1);
    }
  }
  return;
}
