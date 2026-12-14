// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418cd85a、QAbstractItemModel::beginInsertRows、QMetaObject::cast、operator_new、QListWidgetItem::QListWidgetItem，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41949a58
// 地址：0x41949a58
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41949a58(QModelIndex *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  QListWidgetItem *this;
  QListWidgetItem *local_30;
  undefined4 uStack_2c;
  int local_28;
  int iStack_24;

  if ((0 < param_3) && (-1 < param_2)) {
    local_30 = (QListWidgetItem *)0xffffffff;
    uStack_2c = 0xffffffff;
    local_28 = 0;
    iStack_24 = 0;
    iVar1 = (**(code **)(*(int *)param_1 + 0x3c))(param_1,&local_30);
    if ((param_2 <= iVar1) && (local_28 = FUN_418cd85a(param_4), local_28 == 0)) {
      param_3 = param_3 + param_2;
      local_30 = (QListWidgetItem *)0xffffffff;
      uStack_2c = 0xffffffff;
      iStack_24 = local_28;
      QAbstractItemModel::beginInsertRows(param_1,(int)&local_30,param_2);
      uVar2 = QMetaObject::cast((QObject *)&QListWidget::staticMetaObject);
      local_30 = (QListWidgetItem *)0x0;
      for (; param_2 < param_3; param_2 = param_2 + 1) {
        this = operator_new(0x18);
        QListWidgetItem::QListWidgetItem(this,(QListWidget *)0x0,0);
        *(undefined4 *)(this + 0xc) = uVar2;
        *(int *)(*(int *)(this + 0x10) + 8) = param_2;
        local_30 = this;
        FUN_4194b122(param_1 + 8,param_2,&local_30);
      }
      QAbstractItemModel::endInsertRows();
      return 1;
    }
  }
  return 0;
}
