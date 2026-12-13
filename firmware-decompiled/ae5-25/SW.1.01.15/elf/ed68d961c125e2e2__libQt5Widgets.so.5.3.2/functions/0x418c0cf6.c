// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_418c0cf6
// 地址：0x418c0cf6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418c0cf6(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x10c);
  iVar1 = iVar2 + param_2;
  if (param_2 < 1) {
    if ((param_2 != 0) && (iVar2 < iVar1)) {
      iVar1 = *(int *)(param_1 + 0x100);
    }
  }
  else if (iVar1 < iVar2) {
    return *(int *)(param_1 + 0x104);
  }
  return iVar1;
}
