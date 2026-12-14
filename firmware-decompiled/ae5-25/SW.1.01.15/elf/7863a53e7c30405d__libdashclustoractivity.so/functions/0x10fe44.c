// 功能：ConfigWord::GetConfigWord：从 ModuleManager 取出 ipc 插件，调用 IPC 配置字接口读取配置字；轮询最多 10 次、每次 100ms，字节非零时输出十六进制调试警告后返回。
// 名称：GetConfigWord
// 地址：0x10fe44
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ConfigWord::GetConfigWord(_sTypeInfo_CfgWord&) */

undefined4 __thiscall ConfigWord::GetConfigWord(ConfigWord *this,_sTypeInfo_CfgWord *param_1)

{
  QDebug *pQVar1;
  uint uVar2;
  _sTypeInfo_CfgWord *p_Var4;
  _sTypeInfo_CfgWord *p_Var3;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  int iVar10;
  undefined4 auStack_80 [5];
  undefined4 uStack_6c;
  undefined4 *local_68;
  QDebug aQStack_64 [4];
  QDebug aQStack_60 [4];
  int *local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c [2];
  int local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  pcVar9 = *(code **)(*local_5c + 0x30);
  local_3c = QString::fromAscii_helper("ipc",3);
  (*pcVar9)(&local_54,local_5c,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  if (local_54 == 0) {
    local_3c = 1;
    uStack_38 = 0x3e;
    local_34 = "../../../baseview/ConfigWord.cpp";
    local_30 = "bool ConfigWord::GetConfigWord(_sTypeInfo_CfgWord&)";
    local_2c = "default";
    QMessageLogger::warning();
    pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_44,"DataDelegate::GetConfigWord");
    QDebug::operator<<(pQVar1,0x3e);
    uVar6 = 0;
    QDebug::~QDebug((QDebug *)&local_44);
  }
  else {
    qSharedPointerDynamicCast<IpcModulePlugin,spappframework::Module>
              ((QSharedPointer<IpcModulePlugin> *)local_4c);
    if (local_4c[0] != 0) {
      IpcModulePlugin::getIpcModule();
      if (local_44 != 0) {
        local_68 = &QArrayData::shared_null;
        QByteArray::resize((int)&local_68);
        iVar10 = 0;
        do {
          local_3c = 1;
          uStack_38 = 0x29;
          local_34 = "../../../baseview/ConfigWord.cpp";
          local_30 = "bool ConfigWord::GetConfigWord(_sTypeInfo_CfgWord&)";
          local_2c = "default";
          QMessageLogger::warning();
          QDebug::operator<<(aQStack_60,"ConfigWord::GetConfigWord_compare");
          QDebug::~QDebug(aQStack_60);
          IpcModule::get_ipc_cfgwordfun();
          p_Var4 = param_1;
          puVar5 = auStack_80;
          do {
            puVar7 = puVar5 + 1;
            *(undefined4 *)p_Var4 = *puVar5;
            p_Var4 = p_Var4 + 4;
            puVar5 = puVar7;
          } while (puVar7 != &uStack_6c);
          QByteArray::detach((QByteArray *)&local_68);
          p_Var4 = param_1;
          puVar5 = (undefined4 *)((int)local_68 + local_68[3]);
          do {
            p_Var3 = p_Var4 + 4;
            *puVar5 = *(undefined4 *)p_Var4;
            p_Var4 = p_Var3;
            puVar5 = puVar5 + 1;
          } while (p_Var3 != param_1 + 0x14);
          for (iVar8 = 0; iVar8 < (int)local_68[1]; iVar8 = iVar8 + 1) {
            if (*(char *)((int)local_68 + local_68[3] + iVar8) != '\0') {
              local_3c = 1;
              uStack_38 = 0x2e;
              local_34 = "../../../baseview/ConfigWord.cpp";
              local_30 = "bool ConfigWord::GetConfigWord(_sTypeInfo_CfgWord&)";
              local_2c = "default";
              QMessageLogger::warning();
              pQVar1 = (QDebug *)QDebug::operator<<(aQStack_64,"ConfigWord::cfwordbyte[i]");
              pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar8);
              if (iVar8 < (int)local_68[1]) {
                uVar2 = (uint)*(byte *)((int)local_68 + local_68[3] + iVar8);
              }
              else {
                uVar2 = 0;
              }
              QString::number((int)aQStack_60,uVar2);
              QDebug::operator<<(pQVar1,(QString *)aQStack_60);
              QString::~QString((QString *)aQStack_60);
              QDebug::~QDebug(aQStack_64);
              goto LAB_0010ffc0;
            }
          }
          QThread::msleep(100);
          local_3c = 1;
          uStack_38 = 0x36;
          iVar10 = iVar10 + 1;
          local_34 = "../../../baseview/ConfigWord.cpp";
          local_30 = "bool ConfigWord::GetConfigWord(_sTypeInfo_CfgWord&)";
          local_2c = "default";
          QMessageLogger::warning();
          pQVar1 = (QDebug *)QDebug::operator<<(aQStack_60,"ConfigWord::GetConfigWord_msleep");
          QDebug::operator<<(pQVar1,iVar10);
          QDebug::~QDebug(aQStack_60);
        } while (iVar10 != 10);
LAB_0010ffc0:
        QByteArray::~QByteArray((QByteArray *)&local_68);
      }
      if (local_40 != 0) {
        FUN_0010fd64();
      }
    }
    uVar6 = 1;
    QSharedPointer<IpcModulePlugin>::~QSharedPointer((QSharedPointer<IpcModulePlugin> *)local_4c);
  }
  if (local_50 != 0) {
    FUN_0010fd64();
  }
  if (local_58 != 0) {
    FUN_0010fd64();
  }
  return uVar6;
}
