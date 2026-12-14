// 功能：处理模块连接状态槽：打印调试日志，当模块名为 easyconnect 且状态值为 2 时调用 ecModuleInit 初始化 EC 模块。
// 名称：slot_MoudleEConnect
// 地址：0x17afc
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* OTAModule::slot_MoudleEConnect(QString, spappframework::ModuleManager::ModuleState) */

void __thiscall OTAModule::slot_MoudleEConnect(OTAModule *this,QString *param_2,int param_3)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x7f;
  local_24 = "otamodule.cpp";
  local_20 =
  "void OTAModule::slot_MoudleEConnect(QString, spappframework::ModuleManager::ModuleState)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[OTAModule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_MoudleEConnect===");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_2);
  QDebug::operator<<(pQVar1,param_3);
  QDebug::~QDebug(aQStack_30);
  iVar2 = *(int *)param_2;
  iVar2 = QString::compare_helper
                    (iVar2 + *(int *)(iVar2 + 0xc),*(undefined4 *)(iVar2 + 4),"easyconnect",
                     0xffffffff,1);
  if ((iVar2 == 0) && (param_3 == 2)) {
    ecModuleInit(this);
  }
  return;
}
