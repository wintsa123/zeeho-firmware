// 功能：析构 WifiDevice 对象。
// 名称：~WifiDevice
// 地址：0x155f5c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::~WifiDevice() */

WifiDevice * __thiscall WifiDevice::~WifiDevice(WifiDevice *this)

{
  QDebug *pQVar1;
  ItemStyle *pIVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined **)(this + 8) = &DAT_0212e888;
  local_2c = 1;
  uStack_28 = 0x2b;
  *(undefined ***)this = &PTR_metaObject_0212e744;
  local_24 = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_20 = "virtual WifiDevice::~WifiDevice()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~WifiDevice");
  QDebug::operator<<(pQVar1,0x2b);
  QDebug::~QDebug(aQStack_30);
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  }
  if (*(int **)(this + 0x16c) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x16c) + 0x10))();
  }
  pIVar2 = *(ItemStyle **)(this + 0xac);
  if (pIVar2 != (ItemStyle *)0x0) {
    QString::~QString((QString *)(pIVar2 + 0xcc));
    QString::~QString((QString *)(pIVar2 + 200));
    QFont::~QFont((QFont *)(pIVar2 + 0xa0));
    QFont::~QFont((QFont *)(pIVar2 + 0x98));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xe0);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb0);
  if (pIVar2 != (ItemStyle *)0x0) {
    QFont::~QFont((QFont *)(pIVar2 + 0x10c));
    QFont::~QFont((QFont *)(pIVar2 + 0xb4));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0x114);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb4);
  if (pIVar2 != (ItemStyle *)0x0) {
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0xb0));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0xac));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x98));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x94));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xc4);
  }
  pIVar2 = *(ItemStyle **)(this + 0xb8);
  if (pIVar2 != (ItemStyle *)0x0) {
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x98));
    QList<QString>::~QList((QList<QString> *)(pIVar2 + 0x94));
    ItemStyle::~ItemStyle(pIVar2);
    operator_delete(pIVar2,0xac);
  }
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x148));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x128));
  QList<WifiControl::WifiStaInfo>::~QList((QList<WifiControl::WifiStaInfo> *)(this + 0x124));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0x100));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0xe0));
  WifiControl::WifiStaInfo::~WifiStaInfo((WifiStaInfo *)(this + 0xc0));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
