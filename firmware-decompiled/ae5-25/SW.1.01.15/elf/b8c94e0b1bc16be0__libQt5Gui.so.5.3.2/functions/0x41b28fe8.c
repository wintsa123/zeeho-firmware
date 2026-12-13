// 功能：功能未能确认；可见对 QString::indexOf、QString::toHtmlEscaped 的调用。
// 名称：FUN_41b28fe8
// 地址：0x41b28fe8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28fe8(QString *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_28;
  undefined *local_24;
  undefined4 local_20;
  undefined *puStack_1c;

  FUN_41ae827e(&local_20," font-family:");
  FUN_41b2c654(param_1,local_20,puStack_1c);
  local_24 = &DAT_41bccce6;
  local_28 = 1;
  iVar1 = QString::indexOf(param_2,0x27,0);
  if (iVar1 != -1) {
    FUN_41ae827e(&local_20,"&quot;");
    local_28 = local_20;
    local_24 = puStack_1c;
  }
  FUN_41b2c654(param_1,local_28,local_24);
  QString::toHtmlEscaped();
  QString::append(param_1);
  FUN_41ad6ade(&local_20);
  FUN_41b2c654(param_1,local_28,local_24);
  FUN_41b172be(param_1,0x3b);
  return;
}
