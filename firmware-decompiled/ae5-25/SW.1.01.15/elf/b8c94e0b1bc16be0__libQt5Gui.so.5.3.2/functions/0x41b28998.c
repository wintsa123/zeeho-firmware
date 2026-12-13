// 功能：功能未能确认；可见对 QString::append 的调用。
// 名称：FUN_41b28998
// 地址：0x41b28998
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b28998(QString *param_1,undefined4 param_2)

{
  QString *local_20;
  undefined4 uStack_1c;

  local_20 = param_1;
  uStack_1c = param_2;
  FUN_41ae827e(&local_20," margin-top:");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  QString::append(param_1);
  FUN_41ae827e(&local_20,"px;");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  FUN_41ae827e(&local_20," margin-bottom:");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  QString::append(param_1);
  FUN_41ae827e(&local_20,"px;");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  FUN_41ae827e(&local_20," margin-left:");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  QString::append(param_1);
  FUN_41ae827e(&local_20,"px;");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  FUN_41ae827e(&local_20," margin-right:");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  QString::append(param_1);
  FUN_41ae827e(&local_20,"px;");
  FUN_41b2c654(param_1,local_20,uStack_1c);
  return;
}
