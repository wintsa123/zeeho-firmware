// 功能：SetupListView：初始化 SetWidget。
// 名称：initSetWidget
// 地址：0x6986c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::initSetWidget() */

void __thiscall SetupListView::initSetWidget(SetupListView *this)

{
  undefined1 uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ScaleSetSlider *this_00;
  OnoffWidget *pOVar5;
  char *pcVar6;
  SetupListView *pSVar7;
  int iVar8;
  char *pcVar9;
  char *local_64;
  char *local_60;
  ScaleSetSlider *local_54;
  OnoffWidget *local_50;
  QStandardItem *local_4c;
  QWidget aQStack_48 [16];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar8 = 0;
  local_64 = "2settingChanged(QStandardItem *, QVariant)";
  local_60 = "1specialItemClicked(QStandardItem *, QVariant)";
  do {
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    iVar3 = (**(code **)(**(int **)(this + 0x18) + 0x3c))
                      (*(int **)(this + 0x18),(QVariant *)&local_38);
    if (iVar3 <= iVar8) {
      return;
    }
    local_4c = (QStandardItem *)QStandardItemModel::item(*(int *)(this + 0x18),iVar8);
    local_38 = 0xffffffff;
    uStack_34 = 0xffffffff;
    local_30 = 0;
    uStack_2c = 0;
    (**(code **)(**(int **)(this + 0x18) + 0x30))
              (aQStack_48,*(int **)(this + 0x18),iVar8,0,(QVariant *)&local_38);
    QStandardItem::flags();
    (**(code **)(*(int *)local_4c + 8))((QVariant *)&local_38,local_4c,0x103);
    iVar3 = QVariant::toInt((bool *)&local_38);
    QVariant::~QVariant((QVariant *)&local_38);
    if (iVar3 == 4) {
      (**(code **)(*(int *)local_4c + 8))((QVariant *)&local_38,local_4c,0x105);
      iVar3 = QVariant::toInt((bool *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      (**(code **)(*(int *)local_4c + 8))((QVariant *)&local_38,local_4c,0x104);
      iVar4 = QVariant::toInt((bool *)&local_38);
      QVariant::~QVariant((QVariant *)&local_38);
      this_00 = operator_new(0x28);
      ScaleSetSlider::ScaleSetSlider(this_00,iVar3,iVar4,local_4c,(QWidget *)this);
      local_54 = this_00;
      QObject::installEventFilter((QObject *)this_00);
      QHash<QStandardItem*,ScaleSetSlider*>::insert
                ((QHash<QStandardItem*,ScaleSetSlider*> *)(this + 0x1c),&local_4c,&local_54);
      QObject::connect((QVariant *)&local_38,local_54,"2settingChanged(QStandardItem *, QVariant)",
                       this,"1specialItemClicked(QStandardItem *, QVariant)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      QObject::connect((QVariant *)&local_38,this,
                       "2specailItemDataChanged(QStandardItem *, QVariant, bool)",local_54,
                       "1itemDataChanged(QStandardItem *, QVariant, bool)",0);
      QMetaObject::Connection::~Connection((Connection *)&local_38);
      QAbstractItemView::setIndexWidget((QModelIndex *)this,aQStack_48);
      uVar1 = SUB41(local_54,0);
LAB_000699ac:
      QWidget::setEnabled((bool)uVar1);
    }
    else {
      if (iVar3 == 5) {
        (**(code **)(*(int *)local_4c + 8))((QVariant *)&local_38,local_4c,0x104);
        bVar2 = (bool)QVariant::toBool();
        pOVar5 = operator_new(0x24);
        OnoffWidget::OnoffWidget(pOVar5,bVar2,true,local_4c,(QWidget *)this);
        local_50 = pOVar5;
        QVariant::~QVariant((QVariant *)&local_38);
        QHash<QStandardItem*,OnoffWidget*>::insert
                  ((QHash<QStandardItem*,OnoffWidget*> *)(this + 0x20),&local_4c,&local_50);
        QObject::installEventFilter((QObject *)local_50);
        QObject::connect((QVariant *)&local_38,local_50,"2settingChanged(QStandardItem *, QVariant)"
                         ,this,"1specialItemClicked(QStandardItem *, QVariant)",0);
        QMetaObject::Connection::~Connection((Connection *)&local_38);
        pOVar5 = (OnoffWidget *)this;
        pcVar6 = "2specailItemDataChanged(QStandardItem *, QVariant, bool)";
        pSVar7 = (SetupListView *)local_50;
        pcVar9 = "1itemDataChanged(QStandardItem *, QVariant, bool)";
LAB_00069a2a:
        QObject::connect((QVariant *)&local_38,pOVar5,pcVar6,pSVar7,pcVar9,0);
        QMetaObject::Connection::~Connection((Connection *)&local_38);
        QAbstractItemView::setIndexWidget((QModelIndex *)this,aQStack_48);
        uVar1 = SUB41(local_50,0);
        goto LAB_000699ac;
      }
      if (iVar3 == 10) {
        (**(code **)(*(int *)local_4c + 8))((QVariant *)&local_38,local_4c,0x104);
        bVar2 = (bool)QVariant::toBool();
        pOVar5 = operator_new(0x24);
        OnoffWidget::OnoffWidget(pOVar5,bVar2,false,local_4c,(QWidget *)this);
        local_50 = pOVar5;
        QVariant::~QVariant((QVariant *)&local_38);
        QHash<QStandardItem*,OnoffWidget*>::insert
                  ((QHash<QStandardItem*,OnoffWidget*> *)(this + 0x20),&local_4c,&local_50);
        QObject::installEventFilter((QObject *)local_50);
        pOVar5 = local_50;
        pcVar6 = local_64;
        pSVar7 = this;
        pcVar9 = local_60;
        goto LAB_00069a2a;
      }
    }
    iVar8 = iVar8 + 1;
  } while( true );
}
