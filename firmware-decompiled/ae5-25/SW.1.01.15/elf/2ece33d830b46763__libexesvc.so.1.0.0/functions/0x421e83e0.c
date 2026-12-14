// 功能：ExeSvcControl::normalStageRun：记录线程/时间，读取环境变量 SDK_LATE_START 按分号拆分并最多 1001×10ms 轮询 _checkServiceState 等待相关服务就绪；检测到停止标志则 stopped，否则加载 /application/lib/module 与 /application/lib/activity 插件，调用模块管理器，发出 stageReady(2)，并置 ro.systemstartup.done=1。
// 名称：normalStageRun
// 地址：0x421e83e0
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::normalStageRun() */

void __thiscall ExeSvcControl::normalStageRun(ExeSvcControl *this)

{
  QDebug *pQVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  QString aQStack_5c [4];
  QStringList aQStack_58 [4];
  QDebug aQStack_54 [4];
  undefined4 local_50;
  undefined4 local_4c;
  QDebug aQStack_48 [4];
  int *local_44 [2];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x26c;
  local_34 = "src/exesvc_svc.cpp";
  local_30 = "void ExeSvcControl::normalStageRun()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"exeSvcControl thread ");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"normalStageRun");
  pvVar2 = (void *)QThread::currentThreadId();
  QTextStream::operator<<(*(QTextStream **)pQVar1,pvVar2);
  pQVar1 = (QDebug *)QDebug::maybeSpace(pQVar1);
  QDebug::QDebug(aQStack_48,pQVar1);
  local_4c = QTime::currentTime();
  operator<<((QDebug *)local_44,aQStack_48,(QDebug *)&local_4c);
  QDebug::~QDebug((QDebug *)local_44);
  QDebug::~QDebug(aQStack_48);
  QDebug::~QDebug((QDebug *)&local_50);
  QProcessEnvironment::systemEnvironment();
  QString::QString((QString *)local_44,"SDK_LATE_START");
  local_3c = &QArrayData::shared_null;
  QProcessEnvironment::value(aQStack_5c,(QString *)aQStack_48);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)local_44);
  QProcessEnvironment::~QProcessEnvironment((QProcessEnvironment *)aQStack_48);
  QString::QString((QString *)&local_3c,";");
  QString::split(aQStack_58,aQStack_5c,(QString *)&local_3c,0,1);
  iVar4 = 0x3e9;
  QString::~QString((QString *)&local_3c);
  do {
    if ((int)((uint)(byte)this[8] << 0x1f) < 0) goto LAB_421e84e8;
    iVar3 = _checkServiceState(this,aQStack_58);
    if (iVar3 != 0) goto LAB_421e854c;
    QThread::msleep(10);
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_3c = (undefined4 *)0x1;
  uStack_38 = 0x27d;
  local_34 = "src/exesvc_svc.cpp";
  local_30 = "void ExeSvcControl::normalStageRun()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
  QDebug::operator<<(pQVar1,"Normal Stage is still waiting for server running.plz check.");
  QDebug::~QDebug((QDebug *)local_44);
LAB_421e854c:
  if ((int)((uint)(byte)this[8] << 0x1f) < 0) {
LAB_421e84e8:
    stopped(this);
  }
  else {
    QString::QString((QString *)&local_3c,"/application/lib/module");
    loadModulePlugins(this,(QString *)&local_3c,true);
    QString::~QString((QString *)&local_3c);
    QString::QString((QString *)&local_3c,"/application/lib/activity");
    loadActivityPlugins(this,(QString *)&local_3c,true);
    QString::~QString((QString *)&local_3c);
    spappframework::ModuleManager::self();
    (**(code **)(*local_44[0] + 0x3c))(local_44[0],0);
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0x2ab;
    local_34 = "src/exesvc_svc.cpp";
    local_30 = "void ExeSvcControl::normalStageRun()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_54,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"emit normal stage ready");
    QDebug::QDebug((QDebug *)&local_4c,pQVar1);
    local_50 = QTime::currentTime();
    operator<<(aQStack_48,(QDebug *)&local_4c,(QDebug *)&local_50);
    QDebug::~QDebug(aQStack_48);
    QDebug::~QDebug((QDebug *)&local_4c);
    QDebug::~QDebug(aQStack_54);
    stageReady(this,2);
    iVar4 = property_set("ro.systemstartup.done","1");
    if (iVar4 < 0) {
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x2ad;
      local_34 = "src/exesvc_svc.cpp";
      local_30 = "void ExeSvcControl::normalStageRun()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[exeSVC]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x2ad);
      QDebug::operator<<(pQVar1,"property_set(PROPKEY_SDK_SYSTEM_STARTUP_DONE, \"1\")");
      QDebug::~QDebug(aQStack_48);
    }
    QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ModuleManager> *)local_44);
  }
  QList<QString>::~QList((QList<QString> *)aQStack_58);
  QString::~QString(aQStack_5c);
  return;
}
