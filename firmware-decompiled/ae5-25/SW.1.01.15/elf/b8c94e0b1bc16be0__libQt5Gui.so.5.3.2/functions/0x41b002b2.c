// 功能：功能未能确认；通过 *piVar1 + 0x2c 处的函数指针间接调用。
// 名称：availableSizes
// 地址：0x41b002b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIcon::availableSizes(QIcon::Mode, QIcon::State) const */

undefined4 * QIcon::availableSizes(undefined4 *param_1,int *param_2)

{
  int *piVar1;

  if (((int *)*param_2 == (int *)0x0) || (piVar1 = *(int **)*param_2, piVar1 == (int *)0x0)) {
    *param_1 = &QListData::shared_null;
  }
  else {
    (**(code **)(*piVar1 + 0x2c))();
  }
  return param_1;
}
