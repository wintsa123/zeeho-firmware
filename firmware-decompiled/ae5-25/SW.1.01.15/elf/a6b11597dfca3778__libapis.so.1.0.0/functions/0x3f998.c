// 功能：ChecksumVerifyThread::run()：校验线程主体，将目标路径 QString 转为 Latin1，经内部对象虚函数（vtable+0x44）执行校验；返回值 0 映射为成功、-9 映射为无校验和、其他映射为失败；连接 finished 信号到 deleteLater，并通过 PlatformControlPrivate::ChecksumVerified 回传结果。
// 名称：run
// 地址：0x3f998
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* ChecksumVerifyThread::run() */

void __thiscall ChecksumVerifyThread::run(ChecksumVerifyThread *this)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QString::toLatin1_helper((QString *)&local_34);
  piVar3 = *(int **)(this + 0xc);
  pcVar5 = *(code **)(*piVar3 + 0x44);
  uVar6 = *(undefined4 *)(local_34 + 4);
  QByteArray::detach((QByteArray *)&local_34);
  iVar1 = (*pcVar5)(piVar3,uVar6,*(int *)(local_34 + 0xc) + local_34);
  if (iVar1 == -9) {
    local_2c = 1;
    uStack_28 = 0xb7;
    local_24 = "pfcctrl/platformcontrol.cpp";
    local_20 = "virtual void ChecksumVerifyThread::run()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xb7);
    QDebug::operator<<(pQVar2,"No checksum found");
    iVar4 = 2;
    QDebug::~QDebug(aQStack_30);
  }
  else {
    iVar4 = 0;
    if (iVar1 != 0) {
      local_2c = 1;
      uStack_28 = 0xba;
      local_24 = "pfcctrl/platformcontrol.cpp";
      local_20 = "virtual void ChecksumVerifyThread::run()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Platformcontrol]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xba);
      QDebug::operator<<(pQVar2,"verifyChecksum failed");
      iVar4 = 1;
      QDebug::~QDebug(aQStack_30);
    }
  }
  QObject::connect((Connection *)&local_2c,this,"2finished()",this,"1deleteLater()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_2c);
  PlatformControlPrivate::ChecksumVerified(*(PlatformControlPrivate **)(this + 0x10),iVar4);
  QByteArray::~QByteArray((QByteArray *)&local_34);
  return;
}
