// 功能：功能未能确认；InfoModulePlugin startup 中可见建立信号连接，间接调用目标待核。
// 名称：startup
// 地址：0x4209778c
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModulePlugin::startup() */

undefined4 __thiscall InfoModulePlugin::startup(InfoModulePlugin *this)

{
  QDebug *pQVar1;
  InfoModuleImpl *this_00;
  QObject *pQVar2;
  int iVar3;
  undefined4 uVar4;
  InfoModule *pIVar5;
  QDebug aQStack_38 [4];
  undefined4 uStack_34;
  undefined4 uStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;

  pIVar5 = *(InfoModule **)(this + 0x10);
  if (pIVar5 == (InfoModule *)0x0) {
    return 0xffffffff;
  }
  uStack_34 = 1;
  uStack_30 = 0x1e;
  pcStack_2c = "infomodule.cpp";
  pcStack_28 = "int InfoModule::initial()";
  pcStack_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initial");
  QDebug::operator<<(pQVar1,0x1e);
  QDebug::~QDebug(aQStack_38);
  this_00 = operator_new(0x2c);
  InfoModuleImpl::InfoModuleImpl(this_00,pIVar5);
  pQVar2 = operator_new(0x10);
  *(InfoModuleImpl **)(pQVar2 + 0xc) = this_00;
  *(undefined4 *)pQVar2 = 1;
  *(undefined4 *)(pQVar2 + 4) = 1;
  *(code **)(pQVar2 + 8) =
       QtSharedPointer::
       ExternalRefCountWithCustomDeleter<InfoModuleImpl,QtSharedPointer::NormalDeleter>::deleter;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar2,SUB41(this_00,0));
  iVar3 = *(int *)(pIVar5 + 0xc);
  *(InfoModuleImpl **)(pIVar5 + 8) = this_00;
  *(QObject **)(pIVar5 + 0xc) = pQVar2;
  if (iVar3 != 0) {
    FUN_4209722c();
  }
  if (*(int *)(pIVar5 + 8) == 0) {
    uStack_34 = 1;
    uStack_30 = 0x22;
    pcStack_2c = "infomodule.cpp";
    pcStack_28 = "int InfoModule::initial()";
    pcStack_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[InfoModule]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x22);
    QDebug::operator<<(pQVar1,"mImpl is null.");
    QDebug::~QDebug(aQStack_38);
    uVar4 = 0xffffffff;
  }
  else {
    QObject::connect((Connection *)&uStack_34,*(int *)(pIVar5 + 8),
                     "2entryChangedSig(QString, QVariant)",pIVar5,
                     "2entryChangedSig(QString, QVariant)",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_34);
    uVar4 = 0;
  }
  return uVar4;
}
