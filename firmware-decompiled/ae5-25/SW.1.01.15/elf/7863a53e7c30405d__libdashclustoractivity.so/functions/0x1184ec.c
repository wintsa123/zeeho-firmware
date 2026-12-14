// 功能：Menu::InitWidget：创建 MainMenu 并包成 QSharedPointer 追加到菜单控件列表、写入 "MainMenu" 映射并设为当前页；随后查询并调试打印 Alibaba PuHuiTi 与 Alibaba Sans 的字体族、样式和 Bold/Regular/Medium 各磅值。
// 名称：InitWidget
// 地址：0x1184ec
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::InitWidget() */

void __thiscall Menu::InitWidget(Menu *this)

{
  MainMenu *this_00;
  QDebug *pQVar1;
  int iVar2;
  QFontDatabase aQStack_68 [4];
  QDebug aQStack_64 [4];
  QString aQStack_60 [4];
  QString aQStack_5c [4];
  QDebug aQStack_58 [4];
  QDebug aQStack_54 [4];
  QList<QString> aQStack_50 [4];
  QDebug aQStack_4c [4];
  QString aQStack_48 [4];
  MainMenu *local_44;
  QObject *local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  this_00 = operator_new(0x84);
  MainMenu::MainMenu(this_00,(QWidget *)this);
  local_44 = this_00;
  local_40 = operator_new(0x10);
  *(MainMenu **)(local_40 + 0xc) = this_00;
  *(code **)(local_40 + 8) =
       QtSharedPointer::ExternalRefCountWithCustomDeleter<MainMenu,QtSharedPointer::NormalDeleter>::
       deleter;
  *(undefined4 *)local_40 = 1;
  *(undefined4 *)(local_40 + 4) = 1;
  QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(this_00,0));
  initConfig();
  MainMenu::InitWidget((QList *)local_44);
  QSharedPointer<OperatorWidget>::QSharedPointer<MainMenu>
            ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)&local_44);
  QList<QSharedPointer<OperatorWidget>>::append
            ((QList<QSharedPointer<OperatorWidget>> *)(this + 0x30),
             (QSharedPointer<OperatorWidget> *)&local_3c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
  QString::QString(aQStack_48,"MainMenu");
  QSharedPointer<OperatorWidget>::QSharedPointer<MainMenu>
            ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)&local_44);
  QMap<QString,QSharedPointer<OperatorWidget>>::insert
            ((QMap<QString,QSharedPointer<OperatorWidget>> *)(this + 0x6c),aQStack_48,
             (QSharedPointer<OperatorWidget> *)&local_3c);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
  QString::~QString(aQStack_48);
  QString::QString(aQStack_48,"MainMenu");
  GetWidget((QSharedPointer<OperatorWidget> *)&local_3c,this,aQStack_48);
  SetCurrentWidget(this,(QSharedPointer<OperatorWidget> *)&local_3c,1);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
  QString::~QString(aQStack_48);
  QFontDatabase::QFontDatabase(aQStack_68);
  local_3c = 1;
  uStack_38 = 0x1c3;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_54,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.familys");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QFontDatabase::families(aQStack_50,aQStack_68,0);
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c3);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<QString>::~QList(aQStack_50);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_54);
  local_3c = 1;
  uStack_38 = 0x1c4;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_58,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.styles");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba PuHuiTi");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_54,"Alibaba PuHuiTi");
  QFontDatabase::styles((QString *)aQStack_50);
  ::operator<<(aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c4);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<QString>::~QList(aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_58);
  local_3c = 1;
  uStack_38 = 0x1c5;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 85 Bold");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba PuHuiTi");
  QString::QString(aQStack_60,"Alibaba PuHuiTi");
  QString::QString(aQStack_5c,"Bold");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba PuHuiTi");
  QString::QString((QString *)aQStack_54,"Bold");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c5);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  local_3c = 1;
  uStack_38 = 0x1c6;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 55 Regular");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba PuHuiTi");
  QString::QString(aQStack_60,"Alibaba PuHuiTi");
  QString::QString(aQStack_5c,"Regular");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba PuHuiTi");
  QString::QString((QString *)aQStack_54,"Regular");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QString *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c6);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  local_3c = 1;
  uStack_38 = 0x1c7;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 65 Medium");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba PuHuiTi");
  QString::QString(aQStack_60,"Alibaba PuHuiTi");
  QString::QString(aQStack_5c,"Medium");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba PuHuiTi");
  QString::QString((QString *)aQStack_54,"Medium");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QString *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c7);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  local_3c = 1;
  uStack_38 = 0x1c9;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_58,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.styles");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba Sans");
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_54,"Alibaba Sans");
  QFontDatabase::styles((QString *)aQStack_50);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QString *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1c9);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<QString>::~QList(aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QDebug::~QDebug(aQStack_4c);
  QDebug::~QDebug(aQStack_58);
  local_3c = 1;
  uStack_38 = 0x1ca;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 85 Bold");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba Sans");
  QString::QString(aQStack_60,"Alibaba Sans");
  QString::QString(aQStack_5c,"Bold");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba Sans");
  QString::QString((QString *)aQStack_54,"Bold");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QString *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1ca);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  local_3c = 1;
  uStack_38 = 0x1cb;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 55 Regular");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba Sans");
  QString::QString(aQStack_60,"Alibaba Sans");
  QString::QString(aQStack_5c,"Regular");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba Sans");
  QString::QString((QString *)aQStack_54,"Regular");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QString *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1cb);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  local_3c = 1;
  uStack_38 = 0x1cc;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "void Menu::InitWidget()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_64,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget fontdb.pointSizes 65 Medium");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Alibaba Sans");
  QString::QString(aQStack_60,"Alibaba Sans");
  QString::QString(aQStack_5c,"Medium");
  iVar2 = QFontDatabase::weight((QString *)aQStack_68,aQStack_60);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar2);
  QDebug::QDebug(aQStack_4c,pQVar1);
  QString::QString((QString *)aQStack_58,"Alibaba Sans");
  QString::QString((QString *)aQStack_54,"Medium");
  QFontDatabase::pointSizes((QString *)aQStack_50,(QString *)aQStack_68);
  ::operator<<((QDebug *)aQStack_48,aQStack_4c,(QList<int> *)aQStack_50);
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)aQStack_48,"InitWidget");
  QDebug::operator<<(pQVar1,0x1cc);
  QDebug::~QDebug((QDebug *)aQStack_48);
  QList<int>::~QList((QList<int> *)aQStack_50);
  QString::~QString((QString *)aQStack_54);
  QString::~QString((QString *)aQStack_58);
  QDebug::~QDebug(aQStack_4c);
  QString::~QString(aQStack_5c);
  QString::~QString(aQStack_60);
  QDebug::~QDebug(aQStack_64);
  if (local_40 != (QObject *)0x0) {
    FUN_00115a48();
  }
  return;
}
