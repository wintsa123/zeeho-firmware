// 功能：功能未能确认；可见对 QCoreApplication::applicationName、QString::fromLatin1_helper 的调用。
// 名称：FUN_4155fe54
// 地址：0x4155fe54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_4155fe54(undefined4 param_1)

{
  QDir ***pppQVar1;
  undefined1 local_44 [4];
  QDir ***local_40;
  QDir aQStack_3c [4];
  QDir *local_38;
  undefined1 *local_34;
  QDir **local_30;
  undefined4 ***pppuStack_2c;
  undefined4 local_28;
  undefined *local_24;
  QDir ***local_20;
  undefined4 *local_1c;

  local_40 = (QDir ***)QArrayData::shared_null;
  QCoreApplication::applicationName();
  pppQVar1 = local_20;
  local_20 = local_40;
  local_40 = pppQVar1;
  FUN_414d7bdc(&local_20);
  if (local_40[1] == (QDir **)0x0) {
    pppQVar1 = (QDir ***)QString::fromLatin1_helper("qt_temp",7);
    local_20 = local_40;
    local_40 = pppQVar1;
    FUN_414d7bdc(&local_20);
  }
  QDir::tempPath(aQStack_3c);
  local_44[0] = 0x2f;
  local_34 = local_44;
  local_30 = &local_38;
  local_28 = 7;
  local_24 = &DAT_4167e966;
  local_20 = &local_30;
  local_1c = &local_28;
  local_38 = aQStack_3c;
  pppuStack_2c = &local_40;
  FUN_41560134(param_1,&local_20);
  FUN_414d7bdc(aQStack_3c);
  FUN_414d7bdc(&local_40);
  return param_1;
}
