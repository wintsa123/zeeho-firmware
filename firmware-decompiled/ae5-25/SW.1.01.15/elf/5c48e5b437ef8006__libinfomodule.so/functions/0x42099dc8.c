// 功能：InfoModuleImpl changePlayCtrlConnection 中可见断开信号连接、建立信号连接，间接调用目标待核。
// 名称：changePlayCtrlConnection
// 地址：0x42099dc8
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::changePlayCtrlConnection(QString const&, bool, QObject*) */

void __thiscall
InfoModuleImpl::changePlayCtrlConnection
          (InfoModuleImpl *this,QString *param_1,bool param_2,QObject *param_3)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  QString *this_00;
  QDebug aQStack_50 [4];
  int *local_4c [2];
  int *local_44 [2];
  undefined4 *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (undefined4 *)0x1;
  uStack_38 = 0xe9;
  local_34 = "infomoduleimpl.cpp";
  local_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)local_44,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changePlayCtrlConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug((QDebug *)local_44);
  spappframework::ModuleManager::self();
  (**(code **)(*local_4c[0] + 0x30))((QDebug *)local_44,local_4c[0],param_1);
  if ((param_3 == (QObject *)0x0) || (local_44[0] == (int *)0x0)) {
    local_3c = (undefined4 *)0x1;
    uStack_38 = 0xef;
    local_34 = "infomoduleimpl.cpp";
    local_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xef);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changePlayCtrlConnection");
    QDebug::operator<<(pQVar1,"infoModule or module is NULL.");
  }
  else {
    this_00 = (QString *)(this + 0x28);
    iVar3 = operator==(this_00,param_1);
    if (((iVar3 != 0) && (param_2)) ||
       ((iVar3 = operator==(this_00,param_1), iVar3 == 0 && (!param_2)))) {
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0xf5;
      local_34 = "infomoduleimpl.cpp";
      local_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Warning]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xf5);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"State already.curPlayCtrl is ");
      QDebug::operator<<(pQVar1,this_00);
    }
    else {
      QObject::disconnect(param_3,"2keyPlayCtrl(int, bool)",(QObject *)0x0,(char *)0x0);
      puVar4 = *(undefined4 **)(this + 0x28);
      if (puVar4 != &QArrayData::shared_null) {
        *(undefined4 **)(this + 0x28) = &QArrayData::shared_null;
        local_3c = puVar4;
        QString::~QString((QString *)&local_3c);
      }
      if (!param_2) goto LAB_42099f2e;
      uVar2 = (**(code **)(*local_44[0] + 0x40))();
      QObject::connect((QString *)&local_3c,param_3,"2keyPlayCtrl(int, bool)",uVar2,
                       "1keyDispatch(int, bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_3c);
      QString::operator=(this_00,param_1);
      local_3c = (undefined4 *)0x1;
      uStack_38 = 0x100;
      local_34 = "infomoduleimpl.cpp";
      local_30 = "void InfoModuleImpl::changePlayCtrlConnection(const QString&, bool, QObject*)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"changePlayCtrlConnection");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
      QDebug::operator<<(pQVar1,true);
    }
  }
  QDebug::~QDebug(aQStack_50);
LAB_42099f2e:
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)local_44);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return;
}
