// 功能：PowerManagerModule::btModuleInit：通过 ModuleManager 取名为 “bluetooth” 的模块并 dynamic_cast 到 BlueToothModulePlugin，取出其 BlueToothModule 共享指针替换本对象 this+0x18/+0x1c 中的旧值并释放旧引用，输出 Get BT Module Success/Failed。
// 名称：btModuleInit
// 地址：0x15194
// 组件：libpowermanagermodule.so
// 反编译器：Ghidra 12.2

/* PowerManagerModule::btModuleInit() */

void __thiscall PowerManagerModule::btModuleInit(PowerManagerModule *this)

{
  QObject *pQVar1;
  bool bVar2;
  QDebug *pQVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  code *pcVar9;
  bool bVar10;
  QDebug aQStack_58 [4];
  int *local_54 [2];
  int local_4c;
  QObject *local_48;
  int local_44;
  QObject *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x113;
  local_34 = "powermanagermodule.cpp";
  local_30 = "void PowerManagerModule::btModuleInit()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[PowerManagerModule]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"btModuleInit");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"line:");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x113);
  QDebug::operator<<(pQVar3,"run");
  QDebug::~QDebug((QDebug *)&local_44);
  spappframework::ModuleManager::self();
  pcVar9 = *(code **)(*local_54[0] + 0x30);
  local_3c = QString::fromAscii_helper("bluetooth",9);
  (*pcVar9)((QSharedPointer<spappframework::Module> *)&local_4c,local_54[0],(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if ((local_4c == 0) ||
     (iVar4 = __dynamic_cast(local_4c,&spappframework::Module::typeinfo,
                             &BlueToothModulePlugin::typeinfo,0), iVar4 == 0)) {
    local_44 = 0;
    local_40 = (QObject *)0x0;
  }
  else {
    local_44 = 0;
    local_40 = (QObject *)0x0;
    if (local_48 != (QObject *)0x0) {
      pQVar1 = local_48 + 4;
      uVar6 = *(uint *)pQVar1;
      while (0 < (int)uVar6) {
        do {
          ExclusiveAccess(pQVar1);
          uVar5 = *(uint *)pQVar1 ^ uVar6;
          bVar10 = uVar5 == 0;
          if (bVar10) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar5 = 1;
            if (bVar2) {
              uVar5 = 0;
              *(uint *)pQVar1 = uVar6 + 1;
            }
          }
        } while (bVar10 && uVar5 == 1);
        if (uVar5 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_48);
          goto LAB_000152bc;
        }
        uVar6 = *(uint *)(local_48 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_48);
    }
    local_48 = (QObject *)0x0;
LAB_000152bc:
    if ((local_48 == (QObject *)0x0) || (local_44 = iVar4, *(int *)(local_48 + 4) == 0)) {
      local_44 = 0;
    }
    bVar10 = local_40 != (QObject *)0x0;
    local_40 = local_48;
    if (bVar10) {
      FUN_00014456();
    }
  }
  if (local_44 == 0) {
    local_3c = 1;
    local_38 = 0x11b;
    local_34 = "powermanagermodule.cpp";
    local_30 = "void PowerManagerModule::btModuleInit()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[PowerManagerModule]");
    QDebug::operator<<(pQVar3,&DAT_000173ef);
  }
  else {
    BlueToothModulePlugin::getBtModule();
    uVar7 = *(undefined4 *)(this + 0x1c);
    *(undefined4 *)(this + 0x1c) = local_38;
    uVar8 = *(undefined4 *)(this + 0x18);
    *(undefined4 *)(this + 0x18) = local_3c;
    local_3c = uVar8;
    local_38 = uVar7;
    QSharedPointer<BlueToothModule>::~QSharedPointer((QSharedPointer<BlueToothModule> *)&local_3c);
    if (*(int *)(this + 0x18) == 0) {
      local_3c = 1;
      local_38 = 0x122;
      local_34 = "powermanagermodule.cpp";
      local_30 = "void PowerManagerModule::btModuleInit()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[PowerManagerModule]");
      QDebug::operator<<(pQVar3,"Get BT Module Failed");
    }
    else {
      local_3c = 1;
      local_38 = 0x120;
      local_34 = "powermanagermodule.cpp";
      local_30 = "void PowerManagerModule::btModuleInit()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[PowerManagerModule]");
      QDebug::operator<<(pQVar3,"Get BT Module Success");
    }
  }
  QDebug::~QDebug(aQStack_58);
  QSharedPointer<BlueToothModulePlugin>::~QSharedPointer
            ((QSharedPointer<BlueToothModulePlugin> *)&local_44);
  QSharedPointer<spappframework::Module>::~QSharedPointer
            ((QSharedPointer<spappframework::Module> *)&local_4c);
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_54);
  return;
}
