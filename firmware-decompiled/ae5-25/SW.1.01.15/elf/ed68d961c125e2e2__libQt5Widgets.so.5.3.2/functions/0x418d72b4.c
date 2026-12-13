// 功能：功能未能确认；检查条件 param_2 < 0。
// 名称：FUN_418d72b4
// 地址：0x418d72b4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418d72b4(int param_1,int param_2)

{
  int iVar1;

  do {
    param_2 = param_2 + -1;
    if (param_2 < 0) {
      return -1;
    }
    FUN_418dc276(param_1 + 0x24,param_2);
    iVar1 = FUN_418d7166();
  } while (iVar1 != 0);
  return param_2;
}
