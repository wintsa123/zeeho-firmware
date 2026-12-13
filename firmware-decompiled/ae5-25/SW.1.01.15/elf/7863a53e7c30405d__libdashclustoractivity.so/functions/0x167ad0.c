// 功能：析构 BtFindDevice 对象。
// 名称：~BtFindDevice
// 地址：0x167ad0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::~BtFindDevice() */

BtFindDevice * __thiscall BtFindDevice::~BtFindDevice(BtFindDevice *this)

{
  QDebug *pQVar1;
  void *pvVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pvVar2 = *(void **)(this + 0xac);
  *(undefined ***)this = &PTR_metaObject_0212fdbc;
  *(undefined **)(this + 8) = &DAT_0212ff00;
  if (pvVar2 != (void *)0x0) {
    QList<QString>::~QList((QList<QString> *)((int)pvVar2 + 0x98));
    QList<QString>::~QList((QList<QString> *)((int)pvVar2 + 0x94));
    QFont::~QFont((QFont *)((int)pvVar2 + 0x40));
    QFont::~QFont((QFont *)((int)pvVar2 + 0x38));
    QFont::~QFont((QFont *)((int)pvVar2 + 0x30));
    operator_delete(pvVar2,0xac);
  }
  if (*(int **)(this + 0xa0) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa0) + 0x10))();
  }
  if (*(int **)(this + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xa4) + 0x10))();
  }
  if (*(int **)(this + 0xd4) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd4) + 0x10))();
  }
  if (*(int **)(this + 0xd8) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xd8) + 0x10))();
  }
  if (*(int **)(this + 0xdc) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0xdc) + 0x10))();
  }
  local_24 = 1;
  uStack_20 = 0x18;
  local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_18 = "virtual BtFindDevice::~BtFindDevice()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~BtFindDevice");
  QDebug::operator<<(pQVar1,0x18);
  QDebug::~QDebug(aQStack_28);
  QString::~QString((QString *)(this + 0xd0));
  QList<_BTAddr>::~QList((QList<_BTAddr> *)(this + 0xb8));
  QList<BtFoundDeviceInfo>::~QList((QList<BtFoundDeviceInfo> *)(this + 0xb4));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
