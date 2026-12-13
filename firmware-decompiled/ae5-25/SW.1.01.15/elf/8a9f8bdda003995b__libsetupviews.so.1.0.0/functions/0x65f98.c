// 功能：SetupMenu：注册 SetupPage。
// 名称：registerSetupPage
// 地址：0x65f98
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupMenu::registerSetupPage() */

void __thiscall SetupMenu::registerSetupPage(SetupMenu *this)

{
  QDebug *pQVar1;
  SetupSystemPage *this_00;
  SetupSmartPhonePage *this_01;
  SetupWifiPage *this_02;
  SetupBlueToothPage *this_03;
  SetupPanelPage *this_04;
  SetupCvbsPage *this_05;
  SetupAudioPage *this_06;
  SetupDesktopPage *this_07;
  SetupDiscPage *this_08;
  SetupDrivingPage *this_09;
  SetupFactoryPage *this_10;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x3d;
  local_24 = "src/setupcore/setupcontrol.cpp";
  local_20 = "void SetupMenu::registerSetupPage()";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupcontrol.cpp]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"registerSetupPage");
  QTextStream::operator<<(*(QTextStream **)pQVar1,0x3d);
  QDebug::maybeSpace(pQVar1);
  QDebug::~QDebug((QDebug *)&local_30);
  local_30 = &QListData::shared_null;
  this_00 = operator_new(0x10);
  SetupSystemPage::SetupSystemPage(this_00);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_00);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_01 = operator_new(0xc);
  SetupSmartPhonePage::SetupSmartPhonePage(this_01);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_01);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_02 = operator_new(0x3c);
  SetupWifiPage::SetupWifiPage(this_02,(QObject *)0x0);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)(this_02 + 8));
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_03 = operator_new(0xc);
  SetupBlueToothPage::SetupBlueToothPage(this_03);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_03);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_04 = operator_new(0xc);
  SetupPanelPage::SetupPanelPage(this_04);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_04);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_05 = operator_new(0xc);
  SetupCvbsPage::SetupCvbsPage(this_05);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_05);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_06 = operator_new(0xc);
  SetupAudioPage::SetupAudioPage(this_06);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_06);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_07 = operator_new(0xc);
  SetupDesktopPage::SetupDesktopPage(this_07);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_07);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_08 = operator_new(0xc);
  SetupDiscPage::SetupDiscPage(this_08);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_08);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_09 = operator_new(0xc);
  SetupDrivingPage::SetupDrivingPage(this_09);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_09);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  this_10 = operator_new(0xc);
  SetupFactoryPage::SetupFactoryPage(this_10);
  QSharedPointer<SetupPage>::QSharedPointer
            ((QSharedPointer<SetupPage> *)&local_2c,(SetupPage *)this_10);
  QList<QSharedPointer<SetupPage>>::append
            ((QList<QSharedPointer<SetupPage>> *)&local_30,(QSharedPointer *)&local_2c);
  QSharedPointer<SetupPage>::~QSharedPointer((QSharedPointer<SetupPage> *)&local_2c);
  QList<QSharedPointer<SetupPage>>::QList
            ((QList<QSharedPointer<SetupPage>> *)&local_2c,(QList *)&local_30);
  initSetupMenu(this,(QSharedPointer<SetupPage> *)&local_2c);
  QList<QSharedPointer<SetupPage>>::~QList((QList<QSharedPointer<SetupPage>> *)&local_2c);
  QList<QSharedPointer<SetupPage>>::~QList((QList<QSharedPointer<SetupPage>> *)&local_30);
  return;
}
