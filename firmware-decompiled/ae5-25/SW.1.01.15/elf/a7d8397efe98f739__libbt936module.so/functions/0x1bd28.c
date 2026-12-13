// 功能：构造 DFUProgressThread 对象。
// 名称：DFUProgressThread
// 地址：0x1bd28
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* DFUProgressThread::DFUProgressThread() */

DFUProgressThread * __thiscall DFUProgressThread::DFUProgressThread(DFUProgressThread *this)

{
  QObject *pQVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  QDebug *pQVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  QObject *pQVar9;
  code *pcVar10;
  bool bVar11;
  QDebug aQStack_48 [4];
  int *local_44;
  int local_40;
  int local_3c;
  QObject *local_38;
  int local_34;
  QObject *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  QThread::QThread((QThread *)this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_00031dd0;
  this[8] = (DFUProgressThread)0x0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  spappframework::ModuleManager::self();
  pcVar10 = *(code **)(*local_44 + 0x30);
  QString::QString((QString *)&local_2c,"bt936");
  (*pcVar10)(&local_3c,local_44,(QString *)&local_2c);
  QString::~QString((QString *)&local_2c);
  if ((local_3c == 0) ||
     (iVar3 = __dynamic_cast(local_3c,&spappframework::Module::typeinfo,&BT936Plugin::typeinfo,0),
     pQVar9 = local_38, iVar3 == 0)) {
    local_34 = 0;
    local_30 = (QObject *)0x0;
  }
  else {
    local_34 = 0;
    local_30 = (QObject *)0x0;
    if (local_38 != (QObject *)0x0) {
      pQVar1 = local_38 + 4;
      uVar6 = *(uint *)pQVar1;
      while (0 < (int)uVar6) {
        do {
          ExclusiveAccess(pQVar1);
          uVar4 = *(uint *)pQVar1 ^ uVar6;
          bVar11 = uVar4 == 0;
          if (bVar11) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar4 = 1;
            if (bVar2) {
              uVar4 = 0;
              *(uint *)pQVar1 = uVar6 + 1;
            }
          }
        } while (bVar11 && uVar4 == 1);
        if (uVar4 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_38);
          goto LAB_0001bdfe;
        }
        uVar6 = *(uint *)(local_38 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_38);
    }
    pQVar9 = (QObject *)0x0;
LAB_0001bdfe:
    if ((pQVar9 == (QObject *)0x0) || (local_34 = iVar3, *(int *)(pQVar9 + 4) == 0)) {
      local_34 = 0;
    }
    bVar11 = local_30 != (QObject *)0x0;
    local_30 = pQVar9;
    if (bVar11) {
      FUN_00016a52();
    }
  }
  if (local_34 == 0) {
    local_2c = 1;
    local_28 = 0x4eb;
    local_24 = "bt936module.cpp";
    local_20 = "DFUProgressThread::DFUProgressThread()";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
    pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BT936Module]");
    QDebug::operator<<(pQVar5,"bt960 null....");
  }
  else {
    BT936Plugin::getBT936Module();
    uVar7 = *(undefined4 *)(this + 0x10);
    *(undefined4 *)(this + 0x10) = local_28;
    uVar8 = *(undefined4 *)(this + 0xc);
    *(undefined4 *)(this + 0xc) = local_2c;
    local_2c = uVar8;
    local_28 = uVar7;
    QSharedPointer<BT936Module>::~QSharedPointer((QSharedPointer<BT936Module> *)&local_2c);
    local_2c = 1;
    if (*(int *)(this + 0xc) == 0) {
      local_28 = 0x4e8;
      local_24 = "bt936module.cpp";
      local_20 = "DFUProgressThread::DFUProgressThread()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BT936Module]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x4e8);
      QDebug::operator<<(pQVar5,"spBt936Module NULL!!!");
    }
    else {
      local_28 = 0x4e6;
      local_24 = "bt936module.cpp";
      local_20 = "DFUProgressThread::DFUProgressThread()";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[BT936Module]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x4e6);
      QDebug::operator<<(pQVar5,"get BT936 Module ok");
    }
  }
  QDebug::~QDebug(aQStack_48);
  QSharedPointer<BT936Plugin>::~QSharedPointer((QSharedPointer<BT936Plugin> *)&local_34);
  if (local_38 != (QObject *)0x0) {
    FUN_00016a52();
  }
  if (local_40 != 0) {
    FUN_00016a52();
  }
  return this;
}
