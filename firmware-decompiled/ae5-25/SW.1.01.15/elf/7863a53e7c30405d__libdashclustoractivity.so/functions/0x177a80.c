// 功能：析构 EasyConnectWidget 对象。
// 名称：~EasyConnectWidget
// 地址：0x177a80
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* EasyConnectWidget::~EasyConnectWidget() */

EasyConnectWidget * __thiscall EasyConnectWidget::~EasyConnectWidget(EasyConnectWidget *this)

{
  QDebug *pQVar1;
  undefined4 *puVar2;
  QDebug aQStack_30 [4];
  undefined4 *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  *(undefined **)(this + 8) = &DAT_02131b84;
  local_2c = (undefined4 *)0x1;
  uStack_28 = 0x8e;
  *(undefined ***)this = &PTR_metaObject_02131ab4;
  local_24 = "dashclustorview/app_ipc/src/ipk/easyconnect/easyconnectview_1.cpp";
  local_20 = "virtual EasyConnectWidget::~EasyConnectWidget()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnect]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~EasyConnectWidget");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  puVar2 = *(undefined4 **)(this + 0x24);
  if (puVar2 != &QArrayData::shared_null) {
    *(undefined4 **)(this + 0x24) = &QArrayData::shared_null;
    local_2c = puVar2;
    QString::~QString((QString *)&local_2c);
  }
  QString::~QString((QString *)(this + 0x24));
  QWidget::~QWidget((QWidget *)this);
  return this;
}
