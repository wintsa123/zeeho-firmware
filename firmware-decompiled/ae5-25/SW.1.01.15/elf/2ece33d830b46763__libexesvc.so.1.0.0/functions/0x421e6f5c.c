// 功能：ExeSvcControl：启动 DependService。
// 名称：startDependService
// 地址：0x421e6f5c
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

/* ExeSvcControl::startDependService(QSharedPointer<_DependModuleInfo>) */

void __thiscall ExeSvcControl::startDependService(undefined4 param_1,int *param_2)

{
  int *piVar1;
  QDebug *pQVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  RefCount *local_54;
  QDebug aQStack_50 [4];
  AutoPrint aAStack_4c [8];
  int *local_44 [2];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  AutoPrint::AutoPrint(aAStack_4c,"[exeSVC]","startDependService");
  if (*param_2 != 0) {
    local_3c[0] = 1;
    local_3c[1] = 0x10a;
    local_34 = "src/exesvc_svc.cpp";
    local_30 = "void ExeSvcControl::startDependService(QSharedPointer<_DependModuleInfo>)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[exeSVC]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"start ");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)*param_2);
    QDebug::operator<<(pQVar2,"depend services");
    QDebug::~QDebug((QDebug *)local_44);
    spappframework::ServiceManager::self();
    iVar6 = 0;
    while( true ) {
      iVar5 = *param_2;
      iVar3 = QList<QString>::size((QList<QString> *)(iVar5 + 4));
      if (iVar3 <= iVar6) break;
      puVar4 = (undefined4 *)QList<QString>::at((QList<QString> *)(iVar5 + 4),iVar6);
      local_54 = (RefCount *)*puVar4;
      QtPrivate::RefCount::ref(local_54);
      local_3c[0] = 1;
      local_3c[1] = 0x111;
      local_34 = "src/exesvc_svc.cpp";
      local_30 = "void ExeSvcControl::startDependService(QSharedPointer<_DependModuleInfo>)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[exeSVC]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"start depend services ");
      QDebug::operator<<(pQVar2,(QString *)&local_54);
      QDebug::~QDebug(aQStack_50);
      piVar1 = local_44[0];
      pcVar7 = *(code **)(*local_44[0] + 0x30);
      QString::toUtf8_helper((QString *)local_3c);
      QByteArray::detach((QByteArray *)local_3c);
      (*pcVar7)(piVar1,*(int *)(local_3c[0] + 0xc) + local_3c[0]);
      iVar6 = iVar6 + 1;
      QByteArray::~QByteArray((QByteArray *)local_3c);
      QString::~QString((QString *)&local_54);
    }
    QSharedPointer<spappframework::ServiceManager>::~QSharedPointer
              ((QSharedPointer<spappframework::ServiceManager> *)local_44);
  }
  AutoPrint::~AutoPrint(aAStack_4c);
  return;
}
