// 功能：功能未能确认；函数体调用了 FUN_41bbb118。
// 名称：column
// 地址：0x41bbb176
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QStandardItem::column() const */

undefined4 QStandardItem::column(void)

{
  int in_r0;
  undefined4 in_r1;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  local_c = in_r1;
  FUN_41bbb118(auStack_10,*(undefined4 *)(in_r0 + 4));
  return local_c;
}
