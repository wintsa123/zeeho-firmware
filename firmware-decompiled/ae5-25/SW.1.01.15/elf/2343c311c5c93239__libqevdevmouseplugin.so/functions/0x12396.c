// 功能：功能未能确认；可见对 QMessageLogger::warning、QObject::connect 的调用。
// 名称：FUN_00012396
// 地址：0x12396
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void FUN_00012396(int param_1,undefined4 param_2)

{
  int local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_30 = FUN_0001363c(param_2,param_1 + 8);
  if (local_30 == 0) {
    local_2c = 1;
    uStack_28 = 0xa3;
    local_24 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevmouse/qevdevmousemanager.cpp"
    ;
    local_20 = "void QEvdevMouseManager::addMouse(const QString&)";
    local_1c = "default";
    QMessageLogger::warning((char *)&local_2c,"Failed to open mouse");
  }
  else {
    QObject::connect((Connection *)&local_2c,local_30,"2handleMouseEvent(int,int,Qt::MouseButtons)",
                     param_1,"1handleMouseEvent(int,int,Qt::MouseButtons)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    QObject::connect((Connection *)&local_2c,local_30,"2handleWheelEvent(int,Qt::Orientation)",
                     param_1,"1handleWheelEvent(int,Qt::Orientation)",0);
    QMetaObject::Connection::~Connection((Connection *)&local_2c);
    FUN_00012af2(param_1 + 0xc,param_2,&local_30);
  }
  return;
}
