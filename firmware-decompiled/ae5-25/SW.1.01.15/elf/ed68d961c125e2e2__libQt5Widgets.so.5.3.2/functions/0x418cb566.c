// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QListView::QListView、FUN_418c9bd0、QAbstractItemView::setTextElideMode、FUN_418cc614，使用字符串 "2itemSelected(QModelIndex)"，并访问全局量 PTR_LAB_419937c2_1_41a31064，根据条件分支处理。
// 名称：FUN_418cb566
// 地址：0x418cb566
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cb566(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  QListView *this;
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uStack_1c;

  iVar4 = *(int *)(param_1 + 0x108);
  if (iVar4 == 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uStack_1c = param_4;
    this = operator_new(0x1c);
    QListView::QListView(this,(QWidget *)0x0);
    *(undefined4 *)(this + 0x18) = uVar5;
    *(undefined ***)this = &PTR_LAB_419937c2_1_41a31064;
    *(undefined ***)(this + 8) = &PTR_LAB_41993b30_1_41a311dc;
    pvVar1 = operator_new(0x60);
    FUN_418c9bd0(pvVar1,this,uVar5);
    piVar2 = *(int **)((int)pvVar1 + 0x40);
    *(void **)(param_1 + 0x108) = pvVar1;
    (**(code **)(*piVar2 + 0xd8))(piVar2,*(undefined4 *)(param_1 + 0x100));
    QAbstractItemView::setTextElideMode(*(QAbstractItemView **)(*(int *)(param_1 + 0x108) + 0x40),2)
    ;
    FUN_418cc614(param_1,1);
    FUN_418ca5f4(param_1);
    FUN_418cb4b2(param_1);
    QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x108),
                     "2itemSelected(QModelIndex)",uVar5,"1_q_itemSelected(QModelIndex)",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
    uVar3 = QAbstractItemView::selectionModel
                      (*(QAbstractItemView **)(*(int *)(param_1 + 0x108) + 0x40));
    QObject::connect((Connection *)&uStack_1c,uVar3,"2currentChanged(QModelIndex,QModelIndex)",uVar5
                     ,"1_q_emitHighlighted(QModelIndex)",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
    QObject::connect((Connection *)&uStack_1c,*(undefined4 *)(param_1 + 0x108),"2resetButton()",
                     uVar5,"1_q_resetButton()",0);
    QMetaObject::Connection::~Connection((Connection *)&uStack_1c);
    iVar4 = *(int *)(param_1 + 0x108);
  }
  return iVar4;
}
