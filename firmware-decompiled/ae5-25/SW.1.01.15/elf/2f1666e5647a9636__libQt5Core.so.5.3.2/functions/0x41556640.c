// 功能：功能未能确认；检查条件 param_1[3] == 0。
// 名称：FUN_41556640
// 地址：0x41556640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41556640(int *param_1)

{
  int iVar1;

  if (param_1[3] == 0) {
    iVar1 = param_1[2];
  }
  else {
    iVar1 = *(int *)(*(int *)(*param_1 + *(int *)(*param_1 + 8) * 4 + 0x10) + 4);
  }
  return iVar1 - param_1[1];
}
