// 功能：EasyConnectModuleImpl::BluetoothCallRequestHandler：取 bluetooth 模块并 dynamic_cast 为 BlueToothModulePlugin，读取对端蓝牙地址写入 this+0x5c/0x60 并复制号码；按来电类型 param_4 处理：0 置标志且 HFP 已连接时 btPhoneDial 拨号、否则 requestDialog 提示，1 清标志，2 忽略，其他值报未知类型。
// 名称：BluetoothCallRequestHandler
// 地址：0x2e324
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

/* EasyConnectModuleImpl::BluetoothCallRequestHandler(std::__cxx11::string, std::__cxx11::string,
   int) */

void __thiscall
EasyConnectModuleImpl::BluetoothCallRequestHandler
          (EasyConnectModuleImpl *this,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  QObject *pQVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  QDebug *pQVar5;
  char *__src;
  uint uVar6;
  QObject *pQVar7;
  code *pcVar8;
  bool bVar9;
  undefined4 local_80;
  undefined2 local_7c;
  QDebug aQStack_74 [4];
  int *local_70;
  int local_6c;
  int local_68;
  QObject *local_64;
  int local_60;
  QObject *local_5c;
  _BTAddr *local_58;
  int local_54;
  char acStack_50 [20];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x428;
  local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
  local_30 =
  "void EasyConnectModuleImpl::BluetoothCallRequestHandler(std::string, std::string, int)";
  local_2c = "default";
  QMessageLogger::debug
            ((char *)&local_3c,"[QT][EasyConnectModule]bt phone is come name:%s number:%s type:%d",
             *param_2,*param_3,param_4);
  spappframework::ModuleManager::self();
  pcVar8 = *(code **)(*local_70 + 0x30);
  QString::QString((QString *)&local_3c,"bluetooth");
  (*pcVar8)(&local_68,local_70,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if ((local_68 == 0) ||
     (iVar3 = __dynamic_cast(local_68,&spappframework::Module::typeinfo,
                             &BlueToothModulePlugin::typeinfo,0), pQVar7 = local_64, iVar3 == 0)) {
    local_60 = 0;
    local_5c = (QObject *)0x0;
  }
  else {
    local_60 = 0;
    local_5c = (QObject *)0x0;
    if (local_64 != (QObject *)0x0) {
      pQVar1 = local_64 + 4;
      uVar6 = *(uint *)pQVar1;
      while (0 < (int)uVar6) {
        do {
          ExclusiveAccess(pQVar1);
          uVar4 = *(uint *)pQVar1 ^ uVar6;
          bVar9 = uVar4 == 0;
          if (bVar9) {
            bVar2 = (bool)hasExclusiveAccess(pQVar1);
            uVar4 = 1;
            if (bVar2) {
              uVar4 = 0;
              *(uint *)pQVar1 = uVar6 + 1;
            }
          }
        } while (bVar9 && uVar4 == 1);
        if (uVar4 == 0) {
          QBasicAtomicOps<4>::ref<int>((int *)local_64);
          goto LAB_0002e3f8;
        }
        uVar6 = *(uint *)(local_64 + 4);
      }
      QtSharedPointer::ExternalRefCountData::checkQObjectShared(local_64);
    }
    pQVar7 = (QObject *)0x0;
LAB_0002e3f8:
    if ((pQVar7 == (QObject *)0x0) || (local_60 = iVar3, *(int *)(pQVar7 + 4) == 0)) {
      local_60 = 0;
    }
    bVar9 = local_5c != (QObject *)0x0;
    local_5c = pQVar7;
    if (bVar9) {
      FUN_0002b084();
    }
  }
  BlueToothModulePlugin::getBtModule();
  BlueToothModule::getEcPhoneAddress();
  __src = (char *)*param_3;
  *(undefined4 *)(this + 0x5c) = local_80;
  *(undefined2 *)(this + 0x60) = local_7c;
  strcpy(acStack_50,__src);
  if (param_4 == 1) {
    *(undefined1 *)(*(int *)(this + 0x94) + 0x3d) = 0;
  }
  else if (param_4 != 2) {
    if (param_4 == 0) {
      *(undefined1 *)(*(int *)(this + 0x94) + 0x3d) = 1;
      if ((local_58 == (_BTAddr *)0x0) ||
         (iVar3 = BlueToothModule::btGetHfpConnectionState(local_58), iVar3 != 2)) {
        QMetaObject::tr((char *)&local_3c,(char *)&staticMetaObject,0x34735);
        requestDialog(this,(QString *)&local_3c);
        QString::~QString((QString *)&local_3c);
      }
      else {
        BlueToothModule::btPhoneDial(local_58,(char *)(this + 0x5c));
      }
    }
    else {
      local_3c = 1;
      local_38 = 0x445;
      local_34 = "easyconnectmoduleimpl/easyconnectmoduleimpl.cpp";
      local_30 =
      "void EasyConnectModuleImpl::BluetoothCallRequestHandler(std::string, std::string, int)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar5 = (QDebug *)QDebug::operator<<(aQStack_74,"[QT]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[Error]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"[EasyConnectModule]");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,"line:");
      pQVar5 = (QDebug *)QDebug::operator<<(pQVar5,0x445);
      QDebug::operator<<(pQVar5,"Unknown bt phone request type. Ignoring.\n");
      QDebug::~QDebug(aQStack_74);
    }
  }
  if (local_54 != 0) {
    FUN_0002b084();
  }
  QSharedPointer<BlueToothModulePlugin>::~QSharedPointer
            ((QSharedPointer<BlueToothModulePlugin> *)&local_60);
  if (local_64 != (QObject *)0x0) {
    FUN_0002b084();
  }
  if (local_6c != 0) {
    FUN_0002b084();
  }
  return;
}
