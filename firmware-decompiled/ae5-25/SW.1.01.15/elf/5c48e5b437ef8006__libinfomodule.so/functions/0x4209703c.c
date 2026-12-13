// 功能：信息服务 changePlayCtrlConnection 中可见断开信号连接、建立信号连接，间接调用目标待核。
// 名称：changePlayCtrlConnection
// 地址：0x4209703c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModule::changePlayCtrlConnection(QString const&, bool) */

void __thiscall InfoModule::changePlayCtrlConnection(InfoModule *this,QString *param_1,bool param_2)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  QString *this_00;
  QDebug aQStack_50 [4];
  int *apiStack_4c [2];
  int *apiStack_44 [2];
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;

  iVar1 = *(int *)(this + 8);
  if (iVar1 == 0) {
    return;
  }
  puStack_3c = (undefined4 *)0x1;
  uStack_38 = 0xe9;
  pcStack_34 = "infomoduleimpl.cpp";
  pcStack_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
  pcStack_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<((QDebug *)apiStack_44,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"changePlayCtrlConnection");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  QDebug::operator<<(pQVar2,param_2);
  QDebug::~QDebug((QDebug *)apiStack_44);
  spappframework::ModuleManager::self();
  (**(code **)(*apiStack_4c[0] + 0x30))((QDebug *)apiStack_44,apiStack_4c[0],param_1);
  if ((this == (InfoModule *)0x0) || (apiStack_44[0] == (int *)0x0)) {
    puStack_3c = (undefined4 *)0x1;
    uStack_38 = 0xef;
    pcStack_34 = "infomoduleimpl.cpp";
    pcStack_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
    pcStack_2c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xef);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"changePlayCtrlConnection");
    QDebug::operator<<(pQVar2,"infoModule or module is NULL.");
  }
  else {
    this_00 = (QString *)(iVar1 + 0x28);
    iVar4 = operator==(this_00,param_1);
    if (((iVar4 != 0) && (param_2)) ||
       ((iVar4 = operator==(this_00,param_1), iVar4 == 0 && (!param_2)))) {
      puStack_3c = (undefined4 *)0x1;
      uStack_38 = 0xf5;
      pcStack_34 = "infomoduleimpl.cpp";
      pcStack_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Warning]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xf5);
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"State already.curPlayCtrl is ");
      QDebug::operator<<(pQVar2,this_00);
    }
    else {
      QObject::disconnect((QObject *)this,"2keyPlayCtrl(int, bool)",(QObject *)0x0,(char *)0x0);
      puVar5 = *(undefined4 **)(iVar1 + 0x28);
      if (puVar5 != &QArrayData::shared_null) {
        *(undefined4 **)(iVar1 + 0x28) = &QArrayData::shared_null;
        puStack_3c = puVar5;
        QString::~QString((QString *)&puStack_3c);
      }
      if (!param_2) goto LAB_42099f2e;
      uVar3 = (**(code **)(*apiStack_44[0] + 0x40))();
      QObject::connect((QString *)&puStack_3c,this,"2keyPlayCtrl(int, bool)",uVar3,
                       "1keyDispatch(int, bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&puStack_3c);
      QString::operator=(this_00,param_1);
      puStack_3c = (undefined4 *)0x1;
      uStack_38 = 0x100;
      pcStack_34 = "infomoduleimpl.cpp";
      pcStack_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
      pcStack_2c = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[InfoModuleImpl]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"changePlayCtrlConnection");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
      QDebug::operator<<(pQVar2,true);
    }
  }
  QDebug::~QDebug(aQStack_50);
LAB_42099f2e:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)apiStack_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)apiStack_4c);
  return;
}
