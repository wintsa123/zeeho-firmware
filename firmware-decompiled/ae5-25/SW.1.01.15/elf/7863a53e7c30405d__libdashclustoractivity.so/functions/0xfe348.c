// 功能：BaseWidget：读取 DeviceInfo。
// 名称：getDeviceInfo
// 地址：0xfe348
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::getDeviceInfo(BtPairingReq_*) */

BaseWidget * __thiscall BaseWidget::getDeviceInfo(BaseWidget *this,BtPairingReq_ *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  QString aQStack_4c [4];
  QString aQStack_48 [4];
  QString aQStack_44 [4];
  QString aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QString::QString((QString *)this,"");
  if (*(int *)(param_1 + 0x78) != 0) {
    arrayToQString((char *)&local_3c,(int)param_1);
    uVar3 = *(undefined4 *)this;
    *(undefined4 *)this = local_3c;
    local_3c = uVar3;
    QString::~QString((QString *)&local_3c);
  }
  iVar1 = *(int *)this;
  uVar4 = 0;
  iVar1 = QString::compare_helper
                    (iVar1 + *(int *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 4),"",0xffffffff,1);
  if (iVar1 == 0) {
    QString::operator=((QString *)this,&DAT_001967dc);
  }
  local_3c = 1;
  uStack_38 = 0x57f;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "QString BaseWidget::getDeviceInfo(BtPairingReq*)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString(aQStack_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString(aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x57f);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"getDeviceInfo");
  QString::QString(aQStack_44,"===|getDeviceInfo: %1");
  QString::arg(aQStack_40,aQStack_44,this,0,CONCAT22(uVar4,0x20));
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,aQStack_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString(aQStack_40);
  QString::~QString(aQStack_44);
  QString::~QString(aQStack_48);
  QString::~QString(aQStack_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  return this;
}
