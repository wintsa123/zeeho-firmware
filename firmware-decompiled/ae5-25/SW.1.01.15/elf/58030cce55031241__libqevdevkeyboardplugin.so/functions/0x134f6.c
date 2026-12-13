// 功能：功能未能确认；可见对 QString::QString、QWindowSystemInterface::handleExtendedKeyEvent 的调用。
// 名称：FUN_000134f6
// 地址：0x134f6
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_000134f6(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 char param_6,undefined1 param_7,undefined4 param_8)

{
  undefined4 uVar1;
  undefined4 *local_1c;

  if (param_6 == '\0') {
    uVar1 = 7;
  }
  else {
    uVar1 = 6;
  }
  if (param_3 == 0xffff) {
    local_1c = &QArrayData::shared_null;
  }
  else {
    QString::QString((QString *)&local_1c,param_3);
  }
  QWindowSystemInterface::handleExtendedKeyEvent
            (0,uVar1,param_4,param_5,param_2 + 8,param_8,param_5,(QString *)&local_1c,param_7,1);
  FUN_000129f2((QString *)&local_1c);
  return;
}
