// 功能：功能未能确认；可见对 MCUCOMModule::MCUCOMModule、QtSharedPointer::ExternalRefCountData::setQObjectShared 的调用。
// 名称：initial
// 地址：0x452ec
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMPlugin::initial() */

undefined4 __thiscall MCUCOMPlugin::initial(MCUCOMPlugin *this)

{
  MCUCOMModule *this_00;
  QObject *pQVar1;
  ExternalRefCountData *pEVar2;
  QDebug *pQVar3;
  int *piVar4;
  QDebug aQStack_38 [4];
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (*(int *)(this + 0x10) == 0) {
    this_00 = operator_new(0x101594);
    MCUCOMModule::MCUCOMModule(this_00);
    pQVar1 = operator_new(0x10);
    *(MCUCOMModule **)(pQVar1 + 0xc) = this_00;
    *(undefined4 *)pQVar1 = 1;
    *(undefined4 *)(pQVar1 + 4) = 1;
    *(code **)(pQVar1 + 8) =
         QtSharedPointer::
         ExternalRefCountWithCustomDeleter<MCUCOMModule,QtSharedPointer::NormalDeleter>::deleter;
    QtSharedPointer::ExternalRefCountData::setQObjectShared(pQVar1,SUB41(this_00,0));
    pEVar2 = *(ExternalRefCountData **)(this + 0x14);
    *(MCUCOMModule **)(this + 0x10) = this_00;
    *(QObject **)(this + 0x14) = pQVar1;
    QSharedPointer<MCUCOMModule>::deref(pEVar2);
    local_28 = 0x736;
    local_2c = 1;
    local_24 = "mcucommodule.cpp";
    local_20 = "virtual int MCUCOMPlugin::initial()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[mcucommodule]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"mImpl-1:");
    piVar4 = (int *)QDebug::operator<<(pQVar3,*(int *)(this + 0x10) != 0);
    local_34 = *piVar4;
    *(int *)(local_34 + 0xc) = *(int *)(local_34 + 0xc) + 1;
    ::operator<<(aQStack_30,(QDebug *)&local_34,*(undefined4 *)(this + 0x10));
    QDebug::~QDebug(aQStack_30);
    QDebug::~QDebug((QDebug *)&local_34);
    QDebug::~QDebug(aQStack_38);
  }
  return 0;
}
