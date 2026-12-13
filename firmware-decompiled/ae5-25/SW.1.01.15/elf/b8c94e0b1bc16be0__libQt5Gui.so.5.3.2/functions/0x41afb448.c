// 功能：QPixmap：设置 ColorTable。
// 名称：setColorTable
// 地址：0x41afb448
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPixmap::setColorTable(QVector<unsigned int>) */

void QPixmap::setColorTable(int param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *local_14;
  undefined4 uStack_10;

  if (*param_2 != *(int *)(param_1 + 0x10)) {
    local_14 = param_2;
    uStack_10 = param_3;
    FUN_41af53a2(&local_14);
    piVar1 = *(int **)(param_1 + 0x10);
    *(int **)(param_1 + 0x10) = local_14;
    local_14 = piVar1;
    FUN_41af537c(&local_14);
  }
  return;
}
