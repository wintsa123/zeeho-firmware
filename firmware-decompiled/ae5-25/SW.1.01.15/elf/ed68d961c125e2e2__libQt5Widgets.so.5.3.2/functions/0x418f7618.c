// 功能：功能未能确认；函数体调用了 FUN_418f75ee、FUN_4186dff2。
// 名称：tabText
// 地址：0x418f7618
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::tabText(int) const */

int QTabBar::tabText(int param_1)

{
  int iVar1;
  int in_r1;

  iVar1 = FUN_418f75ee(*(undefined4 *)(in_r1 + 4));
  if (iVar1 == 0) {
    *(undefined4 **)param_1 = &QArrayData::shared_null;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)(iVar1 + 8);
    FUN_4186dff2();
  }
  return param_1;
}
