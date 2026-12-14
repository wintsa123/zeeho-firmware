// 功能：连接页部件初始化：初始化列表模型与视图，选中第 0 行，连接信号、加载数据并连接菜单信号。
// 名称：InitWidget
// 地址：0x150270
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::InitWidget() */

void __thiscall Connection::InitWidget(Connection *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [4];
  code *local_54;
  undefined4 local_50;
  code *local_4c;
  undefined4 uStack_48;
  code *local_44;
  undefined4 uStack_40;
  code *local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  InitListModel();
  InitListView(this);
  *(undefined4 *)(this + 0x38) = 0;
  QTableView::selectRow(*(int *)(this + 0xa8));
  local_34 = (code *)0x1;
  uStack_30 = 0xe0;
  local_2c = "../Menu/MenuSet/connection/connection.cpp";
  local_28 = "void Connection::InitWidget()";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_4c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  QAbstractItemView::currentIndex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(int)local_44);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"InitWidget");
  QDebug::operator<<(pQVar1,0xe0);
  QDebug::~QDebug((QDebug *)&local_4c);
  ConnectSignal(this);
  InitData(this);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_50 = 0;
  local_54 = Menu::signal_clearSelect;
  local_4c = slot_ClearSelect;
  uStack_48 = 0;
  QObject::connect<void(Menu::*)(),void(Connection::*)()>
            (&local_34,uVar2,Menu::signal_clearSelect,0,this,slot_ClearSelect,0,0);
  QMetaObject::Connection::~Connection(&local_34);
  uVar2 = Menu::GetInstance((QWidget *)0x0);
  local_44 = Menu::signal_enterMenu;
  uStack_40 = 0;
  local_34 = DeleteWidget;
  uStack_30 = 0;
  QObject::connect<void(Menu::*)(),void(Connection::*)()>
            (auStack_58,uVar2,Menu::signal_enterMenu,0,this,DeleteWidget,0,0x80);
  QMetaObject::Connection::~Connection(auStack_58);
  return;
}
