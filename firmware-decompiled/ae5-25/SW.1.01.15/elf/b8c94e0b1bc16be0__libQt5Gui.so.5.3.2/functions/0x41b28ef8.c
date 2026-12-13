// 功能：功能未能确认；可见对 QString::toHtmlEscaped、QString::append 的调用。
// 名称：FUN_41b28ef8
// 地址：0x41b28ef8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28ef8(QString *param_1,undefined4 param_2)

{
  QString *local_18;
  undefined4 uStack_14;

  local_18 = param_1;
  uStack_14 = param_2;
  FUN_41b172be(param_1,0x20);
  FUN_41ae827e(&local_18,param_2);
  FUN_41b2c654(param_1,local_18,uStack_14);
  FUN_41ae827e(&local_18,"=\"");
  FUN_41b2c654(param_1,local_18,uStack_14);
  QString::toHtmlEscaped();
  QString::append(param_1);
  FUN_41ad6ade(&local_18);
  FUN_41b172be(param_1,0x22);
  return;
}
