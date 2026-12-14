// 功能：音量设置页初始化：构造 phone/media 两个音量设置列表项并初始化列表视图。
// 名称：Init
// 地址：0x140d7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* VolumeSet::Init() */

void __thiscall VolumeSet::Init(VolumeSet *this)

{
  undefined4 uVar1;
  undefined4 *local_c4;
  QString aQStack_c0 [4];
  QString aQStack_bc [4];
  QString aQStack_b8 [4];
  QString aQStack_b4 [4];
  QString aQStack_b0 [4];
  QString aQStack_ac [4];
  QString aQStack_a8 [4];
  QString aQStack_a4 [4];
  QString aQStack_a0 [4];
  QString aQStack_9c [4];
  QString aQStack_98 [4];
  QString aQStack_94 [4];
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88 [2];
  undefined4 local_80 [11];
  configListItem acStack_54 [48];

  QString::QString((QString *)local_80,&DAT_001a6f8b);
  QString::operator=((QString *)(this + 0x68),(QString *)local_80);
  QString::~QString((QString *)local_80);
  *(undefined4 *)(this + 0x90) = 7;
  QString::QString(aQStack_c0,"");
  QString::QString(aQStack_bc,"");
  QString::QString(aQStack_b8,&DAT_0019c6a1);
  QString::QString(aQStack_b4,"");
  QString::QString(aQStack_b0,"");
  QString::QString(aQStack_ac,"");
  local_90 = 0;
  uStack_8c = 0;
  configListItem::configListItem
            ((configListItem *)local_80,aQStack_c0,aQStack_bc,aQStack_b8,aQStack_b4,aQStack_b0,5,
             aQStack_ac,0,(QSharedPointer<OperatorWidget> *)&local_90);
  QString::QString(aQStack_a8,"");
  QString::QString(aQStack_a4,"");
  QString::QString(aQStack_a0,&DAT_0019f88c);
  QString::QString(aQStack_9c,"");
  QString::QString(aQStack_98,"");
  QString::QString(aQStack_94,"");
  local_88[0] = 0;
  local_88[1] = 0;
  configListItem::configListItem
            (acStack_54,aQStack_a8,aQStack_a4,aQStack_a0,aQStack_9c,aQStack_98,5,aQStack_94,0,
             local_88);
  local_c4 = &QListData::shared_null;
  QList<configListItem>::append((QList<configListItem> *)&local_c4,(configListItem *)local_80);
  QList<configListItem>::append((QList<configListItem> *)&local_c4,acStack_54);
  configListItem::~configListItem(acStack_54);
  configListItem::~configListItem((configListItem *)local_80);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)local_88);
  QString::~QString(aQStack_94);
  QString::~QString(aQStack_98);
  QString::~QString(aQStack_9c);
  QString::~QString(aQStack_a0);
  QString::~QString(aQStack_a4);
  QString::~QString(aQStack_a8);
  QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_90);
  QString::~QString(aQStack_ac);
  QString::~QString(aQStack_b0);
  QString::~QString(aQStack_b4);
  QString::~QString(aQStack_b8);
  QString::~QString(aQStack_bc);
  QString::~QString(aQStack_c0);
  QList<configListItem>::QList((QList<configListItem> *)local_88,(QList *)&local_c4);
  if (*(int *)(this + 0x8c) != local_88[0]) {
    QList<configListItem>::QList((QList<configListItem> *)local_80,(QList *)local_88);
    uVar1 = *(undefined4 *)(this + 0x8c);
    *(undefined4 *)(this + 0x8c) = local_80[0];
    local_80[0] = uVar1;
    QList<configListItem>::~QList((QList<configListItem> *)local_80);
  }
  QList<configListItem>::~QList((QList<configListItem> *)local_88);
  FirstBaseWidget::InitListView((FirstBaseWidget *)this);
  QList<configListItem>::~QList((QList<configListItem> *)&local_c4);
  return;
}
