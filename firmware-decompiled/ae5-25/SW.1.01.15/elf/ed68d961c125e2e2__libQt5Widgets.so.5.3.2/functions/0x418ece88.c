// 功能：功能未能确认；可见调用方 QMenu::paintEvent。
// 名称：FUN_418ece88
// 地址：0x418ece88
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_418ece88(int *param_1,undefined4 param_2)

{
  int *piVar1;

  if (*(int *)(*param_1 + 0xc) != 0) {
    piVar1 = (int *)FUN_418ece44(param_1,param_2,0);
    if (*param_1 != *piVar1) {
      return *(undefined4 *)(*piVar1 + 0xc);
    }
  }
  return 0;
}
