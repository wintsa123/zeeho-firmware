// 功能：功能未能确认；可见对 QMessageLogger::debug、MCUCOMModule::mcucom_get_vehicle_info2 的调用。
// 名称：RightOperator
// 地址：0x15f014
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::RightOperator(QSharedPointer<OperatorWidget>) */

void SystemUpgrade::RightOperator(OperatorWidget *param_1)

{
  CommonMessageBox *pCVar1;
  DownloadUpgrade *pDVar2;
  int iVar3;
  undefined4 uVar4;
  QString aQStack_48 [4];
  undefined4 *local_44;
  undefined4 *local_40 [2];
  undefined4 local_38;
  undefined4 local_34;
  char *local_30;
  char *local_2c;
  char *local_28;

  if (MCUCOMModule::m_Instance == 0) {
    local_38 = 1;
    local_34 = 0x5b7;
    local_30 = "../../module/mcucommodule/mcucommodule.h";
    local_2c = "static MCUCOMModule* MCUCOMModule::GetInstance()";
    local_28 = "default";
    QMessageLogger::debug
              ((char *)&local_38,"[mcucom] GetInstance: MCUCOMmodule not running, please try later!"
              );
  }
  MCUCOMModule::mcucom_get_vehicle_info2();
  if ((char)local_34 == '\x01') {
    iVar3 = *(int *)(param_1 + 0x14);
    local_30 = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
    local_2c = (char *)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
    local_38 = 0;
    local_34 = 0;
    QCoreApplication::translate((char *)&local_44,"TrMenu",&DAT_001a46a7,0);
    local_40[0] = local_44;
    local_44 = &QArrayData::shared_null;
    uVar4 = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
    pDVar2 = operator_new(0xb4);
    DownloadUpgrade::DownloadUpgrade
              (pDVar2,local_38,local_34,local_30,local_2c,(QFont *)local_40,uVar4);
    *(DownloadUpgrade **)(param_1 + 0xac) = pDVar2;
    QString::~QString((QString *)local_40);
    QString::~QString((QString *)&local_44);
    DownloadUpgrade::InitWidget(*(DownloadUpgrade **)(param_1 + 0xac),param_1);
    QWidget::hide();
  }
  else {
    iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 4) + 8) + 0x14);
    local_30 = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
    local_38 = 0;
    local_34 = 0x78;
    local_2c = (char *)0x21f;
    QString::QString((QString *)&local_44,&DAT_001a468f);
    QString::QString(aQStack_48,"Alibaba PuHuiTi");
    MakeFont((QFont *)local_40,aQStack_48,0x1a,0x41);
    pCVar1 = operator_new(0xd4);
    CommonMessageBox::CommonMessageBox
              (pCVar1,local_38,local_34,local_30,local_2c,(QString *)&local_44,(QFont *)local_40,
               0x1a,1,param_1);
    QFont::~QFont((QFont *)local_40);
    QString::~QString(aQStack_48);
    QString::~QString((QString *)&local_44);
    QString::QString((QString *)&local_38,&DAT_0019f5d9);
    QString::operator=((QString *)(pCVar1 + 0xb4),(QString *)&local_38);
    QString::~QString((QString *)&local_38);
  }
  QWidget::show();
  return;
}
