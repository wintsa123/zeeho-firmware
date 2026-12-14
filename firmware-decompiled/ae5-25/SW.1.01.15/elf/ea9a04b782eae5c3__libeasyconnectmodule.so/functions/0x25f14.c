// 功能：EasyConnectModule::multiPointsDispatch：把 QList<QTouchEvent::TouchPoint> 参数复制后转发给 EasyConnectModuleImpl::multiPointsDispatch；mImpl 为空时打印 instance is NULL 日志。
// 名称：multiPointsDispatch
// 地址：0x25f14
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModule::multiPointsDispatch(QList<QTouchEvent::TouchPoint>) */

void __thiscall EasyConnectModule::multiPointsDispatch(EasyConnectModule *this,QList *param_2)

{
  QDebug *pQVar1;
  EasyConnectModuleImpl *pEVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  pEVar2 = *(EasyConnectModuleImpl **)(this + 8);
  if (pEVar2 == (EasyConnectModuleImpl *)0x0) {
    local_24 = 1;
    uStack_20 = 0xc3;
    local_1c = "easyconnectmodule.cpp";
    local_18 = "virtual void EasyConnectModule::multiPointsDispatch(QList<QTouchEvent::TouchPoint>)"
    ;
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[EasyConnectModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"multiPointsDispatch");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xc3);
    QDebug::operator<<(pQVar1," EasyConnectModule instance is NULL");
    QDebug::~QDebug(aQStack_28);
  }
  else {
    QList<QTouchEvent::TouchPoint>::QList((QList<QTouchEvent::TouchPoint> *)&local_24,param_2);
    EasyConnectModuleImpl::multiPointsDispatch(pEVar2,(QList<QTouchEvent::TouchPoint> *)&local_24);
    QList<QTouchEvent::TouchPoint>::~QList((QList<QTouchEvent::TouchPoint> *)&local_24);
  }
  return;
}
