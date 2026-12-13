// 功能：析构 WifiFindDevice 对象。
// 名称：~WifiFindDevice
// 地址：0x169980
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiFindDevice::~WifiFindDevice() */

WifiFindDevice * __thiscall WifiFindDevice::~WifiFindDevice(WifiFindDevice *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined **)(this + 8) = &DAT_02130090;
  local_2c = 1;
  uStack_28 = 0x1a;
  *(undefined ***)this = &PTR_metaObject_0212ff4c;
  local_24 = "../Menu/MenuSet/connection/wififinddevice.cpp";
  local_20 = "virtual WifiFindDevice::~WifiFindDevice()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~WifiFindDevice");
  QDebug::operator<<(pQVar1,0x1a);
  QDebug::~QDebug(aQStack_30);
  QString::~QString((QString *)(this + 0xdc));
  QString::~QString((QString *)(this + 0xd4));
  QString::~QString((QString *)(this + 0xd0));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
