// 功能：QWidgetPrivate：设置 WindowTitle_helper。
// 名称：setWindowTitle_helper
// 地址：0x4188330c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetPrivate::setWindowTitle_helper(QString const&) */

void QWidgetPrivate::setWindowTitle_helper(QString *param_1)

{
  int iVar1;
  undefined4 in_r2;
  undefined4 in_r3;
  undefined1 auStack_14 [4];

  iVar1 = FUN_418739be(*(undefined4 *)(param_1 + 4),0x3c,in_r2,in_r3,param_1);
  if (iVar1 != 0) {
    FUN_418831e0(auStack_14);
    setWindowTitle_sys(param_1);
    FUN_4186e0ca(auStack_14);
  }
  return;
}
