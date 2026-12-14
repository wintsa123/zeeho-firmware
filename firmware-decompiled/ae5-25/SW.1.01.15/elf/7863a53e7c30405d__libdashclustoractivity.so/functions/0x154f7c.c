// 功能：Wi-Fi 设备页信号强度图标样式：装配 4 级 wifi_0x_sel/nor 图标及连接状态图标后调用 SetFirstBaseStyle。
// 名称：SetIconTitleStateStyle
// 地址：0x154f7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::SetIconTitleStateStyle(IconTitleStateStyle*) */

void __thiscall WifiDevice::SetIconTitleStateStyle(WifiDevice *this,IconTitleStateStyle *param_1)

{
  int iVar1;
  bool bVar2;
  QList aQStack_48 [4];
  QString *local_44;
  undefined4 local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  QString aQStack_2c [8];

  QString::QString(aQStack_3c,":/res/wifi/wifi_01_sel.png");
  QString::QString(aQStack_38,":/res/wifi/wifi_02_sel.png");
  QString::QString(aQStack_34,":/res/wifi/wifi_03_sel.png");
  QString::QString(aQStack_30,":/res/wifi/wifi_04_sel.png");
  local_40 = 4;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,4);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0x94),aQStack_48);
  iVar1 = 3;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  QString::QString(aQStack_3c,":/res/wifi/wifi_01_nor.png");
  QString::QString(aQStack_38,":/res/wifi/wifi_02_nor.png");
  QString::QString(aQStack_34,":/res/wifi/wifi_03_nor.png");
  QString::QString(aQStack_30,":/res/wifi/wifi_04_nor.png");
  local_40 = 4;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,4);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0x98),aQStack_48);
  iVar1 = 3;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  *(undefined4 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0x23;
  *(undefined4 *)(param_1 + 0xa8) = 0x23;
  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_sel.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  local_40 = 5;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0xac),aQStack_48);
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  iVar1 = 4;
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  QString::QString(aQStack_3c,"");
  QString::QString(aQStack_38,"");
  QString::QString(aQStack_34,":/res/connectionstate/connection_nor.png");
  QString::QString(aQStack_30,"");
  QString::QString(aQStack_2c,":/res/connectionstate/disconnection.png");
  local_40 = 5;
  local_44 = aQStack_3c;
  QList<QString>::QList(aQStack_48,aQStack_3c,5);
  QList<QString>::operator=((QList<QString> *)(param_1 + 0xb0),aQStack_48);
  iVar1 = 4;
  QList<QString>::~QList((QList<QString> *)aQStack_48);
  do {
    QString::~QString(aQStack_3c + iVar1 * 4);
    bVar2 = iVar1 != 0;
    iVar1 = iVar1 + -1;
  } while (bVar2);
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xbc) = 0x23;
  *(undefined4 *)(param_1 + 0xc0) = 0x23;
  SetFirstBaseStyle(this,(ItemStyle *)param_1);
  *(undefined4 *)(param_1 + 0x8c) = 0x13;
  return;
}
