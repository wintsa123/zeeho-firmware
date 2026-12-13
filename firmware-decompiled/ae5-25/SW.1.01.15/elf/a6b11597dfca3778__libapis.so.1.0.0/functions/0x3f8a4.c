// 功能：PlatformControlPrivate：启动 VerifyChecksum。
// 名称：startVerifyChecksum
// 地址：0x3f8a4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::startVerifyChecksum(QString const&) */

undefined4 __thiscall
PlatformControlPrivate::startVerifyChecksum(PlatformControlPrivate *this,QString *param_1)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  QThread *this_00;
  RefCount *this_01;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  if (this[8] == (PlatformControlPrivate)0x0) {
    this[8] = (PlatformControlPrivate)0x1;
    this_00 = operator_new(0x14);
    uVar2 = *(undefined4 *)(this + 4);
    QThread::QThread(this_00,(QObject *)0x0);
    this_01 = *(RefCount **)param_1;
    *(RefCount **)(this_00 + 8) = this_01;
    *(undefined ***)this_00 = &PTR_metaObject_0007d850;
    QtPrivate::RefCount::ref(this_01);
    *(undefined4 *)(this_00 + 0xc) = uVar2;
    *(PlatformControlPrivate **)(this_00 + 0x10) = this;
    QThread::start(this_00,7);
    uVar2 = 0;
  }
  else {
    local_34 = 1;
    local_30 = 0xa0;
    local_2c = "pfcctrl/platformcontrol.cpp";
    local_28 = "int PlatformControlPrivate::startVerifyChecksum(const QString&)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Platformcontrol]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa0);
    QDebug::operator<<(pQVar1,"VerifyChecksum still running");
    QDebug::~QDebug(aQStack_38);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
