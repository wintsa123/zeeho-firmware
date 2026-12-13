// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug::maybeSpace 的调用。
// 名称：slot_btDiscover
// 地址：0x168fcc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_btDiscover(unsigned int, unsigned int, unsigned int) */

void BtFindDevice::slot_btDiscover(uint param_1,uint param_2,uint param_3)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0xea;
  local_24 = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_20 = "void BtFindDevice::slot_btDiscover(uint32_t, uint32_t, uint32_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btDiscover t1");
  QTextStream::operator<<(*(QTextStream **)pQVar1,param_2);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_btDiscover");
  QDebug::operator<<(pQVar1,0xea);
  QDebug::~QDebug(aQStack_30);
  if ((param_2 - 0x10 < 2) || (param_2 == 0x16)) {
    ScanResult((BtFindDevice *)param_1);
    if (param_2 == 0x11) {
      *(undefined1 *)(param_1 + 0xcc) = 0;
      if (-1 < *(int *)(*(int *)(param_1 + 0xd4) + 8)) {
        QTimer::stop();
      }
    }
    else if (param_2 == 0x16) {
      if (-1 < *(int *)(*(int *)(param_1 + 0xdc) + 8)) {
        QTimer::stop();
      }
      slot_connectFailedTimer((BtFindDevice *)param_1);
    }
    QWidget::update();
  }
  return;
}
