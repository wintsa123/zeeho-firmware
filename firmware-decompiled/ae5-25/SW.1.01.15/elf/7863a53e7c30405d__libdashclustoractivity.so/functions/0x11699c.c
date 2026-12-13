// 功能：析构 Menu 对象。
// 名称：~Menu
// 地址：0x11699c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::~Menu() */

Menu * __thiscall Menu::~Menu(Menu *this)

{
  QDebug *pQVar1;
  ReflectFactory *this_00;
  char *pcVar2;
  int iVar3;
  QMap<QString,QSharedPointer<OperatorWidget>> *this_01;
  QDebug aQStack_40 [4];
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c[0] = 1;
  local_3c[1] = 0x53;
  *(undefined **)(this + 8) = &DAT_0212afd8;
  *(undefined ***)this = &PTR_metaObject_0212ae94;
  local_34 = "../Menu/Menu.cpp";
  local_30 = "virtual Menu::~Menu()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<(aQStack_40,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Menu Destory!!");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"~Menu");
  QDebug::operator<<(pQVar1,0x53);
  this_00 = (ReflectFactory *)QDebug::~QDebug(aQStack_40);
  this_01 = (QMap<QString,QSharedPointer<OperatorWidget>> *)(this + 0x6c);
  m_IsDestroy = 1;
  ReflectFactory::clearClass(this_00);
  QMap<QString,QSharedPointer<OperatorWidget>>::detach(this_01);
  iVar3 = *(int *)(this + 0x6c);
  if (*(int *)(iVar3 + 0xc) == 0) {
    iVar3 = iVar3 + 8;
  }
  else {
    iVar3 = *(int *)(iVar3 + 0x14);
  }
  while( true ) {
    QMap<QString,QSharedPointer<OperatorWidget>>::detach(this_01);
    local_3c[0] = *(int *)(this + 0x6c);
    if (iVar3 == local_3c[0] + 8) break;
    local_3c[0] = 1;
    local_3c[1] = 0x59;
    local_34 = "../Menu/Menu.cpp";
    local_30 = "virtual Menu::~Menu()";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"Destory");
    (**(code **)**(undefined4 **)(iVar3 + 0x10))();
    pcVar2 = (char *)QMetaObject::className();
    QDebug::operator<<(pQVar1,pcVar2);
    QDebug::~QDebug(aQStack_40);
    QSharedPointer<OperatorWidget>::clear();
  }
  *(undefined4 **)(this + 0x6c) = &QMapDataBase::shared_null;
  QMap<QString,QSharedPointer<OperatorWidget>>::~QMap
            ((QMap<QString,QSharedPointer<OperatorWidget>> *)local_3c);
  if (*(void **)(this + 0x68) != (void *)0x0) {
    operator_delete(*(void **)(this + 0x68),1);
  }
  QList<configItem>::~QList((QList<configItem> *)(this + 0x84));
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x78));
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)(this + 0x70));
  QMap<QString,QSharedPointer<OperatorWidget>>::~QMap(this_01);
  OperatorWidget::~OperatorWidget((OperatorWidget *)this);
  return this;
}
