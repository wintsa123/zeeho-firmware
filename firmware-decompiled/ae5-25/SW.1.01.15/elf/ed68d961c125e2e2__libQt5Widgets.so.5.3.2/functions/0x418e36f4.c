// 功能：功能未能确认；可见对 QWidgetLineControl::stripString、QString::fromLatin1_helper 的调用。
// 名称：FUN_418e36f4
// 地址：0x418e36f4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e36f4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 *local_20;
  undefined4 *local_1c;

  local_20 = (undefined4 *)param_2[2];
  local_1c = param_2;
  FUN_4186dff2();
  if (param_2[0x1b] == 0) {
    local_1c = local_20;
    FUN_4186dff2();
  }
  else {
    QWidgetLineControl::stripString((QString *)&local_1c);
  }
  if (local_1c == &QArrayData::shared_null) {
    uVar1 = QString::fromLatin1_helper("",0);
    *param_1 = uVar1;
  }
  else {
    *param_1 = local_1c;
    FUN_4186dff2();
  }
  FUN_4186e0ca((QString *)&local_1c);
  FUN_4186e0ca(&local_20);
  return param_1;
}
