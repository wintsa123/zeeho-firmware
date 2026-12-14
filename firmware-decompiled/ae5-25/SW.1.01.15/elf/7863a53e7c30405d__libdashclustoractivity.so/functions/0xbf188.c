// 功能：DashTheme01::ConnectEcModule：向 ModuleManager 查询 easyconnect 模块，取得接口后连接二维码 URL 获取、EC 激活状态变化等信号与槽，并主动发出 sig_GetQRCodeUrl 请求二维码。
// 名称：ConnectEcModule
// 地址：0xbf188
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::ConnectEcModule() */

void __thiscall DashTheme01::ConnectEcModule(DashTheme01 *this)

{
  QDebug *pQVar1;
  int iVar2;
  code *pcVar3;
  QDebug aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDateTime aQStack_54 [4];
  QString aQStack_50 [4];
  int *local_4c [2];
  int *local_44 [2];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  spappframework::ModuleManager::self();
  if (local_4c[0] != (int *)0x0) {
    local_3c = 1;
    uStack_38 = 0xa4;
    local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
    local_30 = "void DashTheme01::ConnectEcModule()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_58,"[DashTheme01]");
    QDateTime::currentDateTime();
    QString::QString(aQStack_50,"yyyy-MM-dd hh:mm:ss");
    QDateTime::toString((QString *)local_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(QString *)local_44);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa4);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectEcModule");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|ConnectEcModule1");
    QDebug::operator<<(pQVar1,endl);
    QString::~QString((QString *)local_44);
    QString::~QString(aQStack_50);
    QDateTime::~QDateTime(aQStack_54);
    QDebug::~QDebug(aQStack_58);
    pcVar3 = *(code **)(*local_4c[0] + 0x30);
    QString::QString((QString *)&local_3c,"easyconnect");
    (*pcVar3)((QString *)local_44,local_4c[0],(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
    if (local_44[0] != (int *)0x0) {
      local_3c = 1;
      uStack_38 = 0xa8;
      local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
      local_30 = "void DashTheme01::ConnectEcModule()";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[DashTheme01]");
      QDateTime::currentDateTime();
      QString::QString((QString *)aQStack_54,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_50);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xa8);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectEcModule");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|ConnectEcModule2");
      QDebug::operator<<(pQVar1,endl);
      QString::~QString(aQStack_50);
      QString::~QString((QString *)aQStack_54);
      QDateTime::~QDateTime((QDateTime *)aQStack_58);
      QDebug::~QDebug(aQStack_5c);
      iVar2 = (**(code **)(*local_44[0] + 0x40))();
      if (iVar2 != 0) {
        local_3c = 1;
        uStack_38 = 0xab;
        local_34 = "dashclustorview/app_ipc/src/dashtheme01.cpp";
        local_30 = "void DashTheme01::ConnectEcModule()";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar1 = (QDebug *)QDebug::operator<<(aQStack_5c,"[DashTheme01]");
        QDateTime::currentDateTime();
        QString::QString((QString *)aQStack_54,"yyyy-MM-dd hh:mm:ss");
        QDateTime::toString(aQStack_50);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_50);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0xab);
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"ConnectEcModule");
        pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"===|ConnectEcModule3");
        QDebug::operator<<(pQVar1,endl);
        QString::~QString(aQStack_50);
        QString::~QString((QString *)aQStack_54);
        QDateTime::~QDateTime((QDateTime *)aQStack_58);
        QDebug::~QDebug(aQStack_5c);
        QObject::connect((QString *)aQStack_54,iVar2,"2ecGetQRCodeUrlSigal(string)",this,
                         "1slot_SetQRCodeUrl(string)",0x80);
        QMetaObject::Connection::~Connection((QString *)aQStack_54);
        QObject::connect(aQStack_50,iVar2,"2ecActivieStateChanged(int)",this,
                         "1slot_SetECActivieState(int)",0x80);
        QMetaObject::Connection::~Connection(aQStack_50);
        QObject::connect(&local_3c,this,"2sig_GetQRCodeUrl()",iVar2,"1getGetQRCodeUrlSig()",0x80);
        QMetaObject::Connection::~Connection(&local_3c);
        sig_GetQRCodeUrl(this);
      }
    }
    QSharedPointer<spappframework::Module>::~QSharedPointer
              ((QSharedPointer<spappframework::Module> *)local_44);
  }
  QSharedPointer<spappframework::ModuleManager>::~QSharedPointer
            ((QSharedPointer<spappframework::ModuleManager> *)local_4c);
  return;
}
