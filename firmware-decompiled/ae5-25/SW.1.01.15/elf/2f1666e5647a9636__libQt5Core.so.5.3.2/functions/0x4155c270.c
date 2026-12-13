// 功能：析构 QProcess 对象。
// 名称：~QProcess
// 地址：0x4155c270
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProcess::~QProcess() */

QProcess * __thiscall QProcess::~QProcess(QProcess *this)

{
  undefined4 *puVar1;
  QTextStream *pQVar2;
  int iVar3;
  int local_40;
  QDir aQStack_3c [4];
  QString aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar3 = *(int *)(this + 4);
  *(undefined ***)this = &PTR_metaObject_4178713c;
  if (*(int *)(iVar3 + 0x90) != 0) {
    local_34 = 1;
    uStack_30 = 0x498;
    local_2c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qprocess.cpp";
    local_28 = "virtual QProcess::~QProcess()";
    local_24 = "default";
    QMessageLogger::warning();
    *(undefined1 *)(local_40 + 0x14) = 0;
    puVar1 = (undefined4 *)FUN_414f55f2(&local_40,"QProcess: Destroyed while process (");
    program();
    QDir::toNativeSeparators(aQStack_3c,aQStack_38);
    pQVar2 = (QTextStream *)QTextStream::operator<<((QTextStream *)*puVar1,'\"');
    pQVar2 = (QTextStream *)QTextStream::operator<<(pQVar2,(QString *)aQStack_3c);
    QTextStream::operator<<(pQVar2,'\"');
    if (((QTextStream *)*puVar1)[0x14] != (QTextStream)0x0) {
      QTextStream::operator<<((QTextStream *)*puVar1,' ');
    }
    FUN_414f55f2(puVar1,") is still running.");
    FUN_414d7bdc(aQStack_3c);
    FUN_414d7bdc(aQStack_38);
    FUN_414fc978(&local_40);
    kill(this);
    waitForFinished(this,30000);
  }
  FUN_41579b06(iVar3);
  FUN_4155ac3e(iVar3);
  QIODevice::~QIODevice((QIODevice *)this);
  return this;
}
