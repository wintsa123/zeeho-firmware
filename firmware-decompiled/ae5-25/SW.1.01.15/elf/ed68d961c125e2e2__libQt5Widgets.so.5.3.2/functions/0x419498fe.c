// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QListWidget::isSortingEnabled、FUN_4194afda、FUN_4194b212、FUN_4194b204，操作全局量 LAB_41949982，根据条件分支处理，读写参数对象字段。
// 名称：FUN_419498fe
// 地址：0x419498fe
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_419498fe(QModelIndex *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  QModelIndex *pQVar3;
  int local_34;
  undefined1 auStack_30 [4];
  int local_2c;
  int local_28 [5];

  if (param_3 == 0) {
    return;
  }
  local_34 = param_3;
  uVar1 = QMetaObject::cast((QObject *)&QListWidget::staticMetaObject);
  *(undefined4 *)(param_3 + 0xc) = uVar1;
  pQVar3 = param_1 + 8;
  if ((*(QListWidget **)(local_34 + 0xc) == (QListWidget *)0x0) ||
     (iVar2 = QListWidget::isSortingEnabled(*(QListWidget **)(local_34 + 0xc)), iVar2 == 0)) {
    if (-1 < param_2) {
      iVar2 = FUN_4194afda(pQVar3);
      if (iVar2 <= param_2) {
        param_2 = iVar2;
      }
      goto LAB_41949982;
    }
  }
  else {
    FUN_4194b212(auStack_30,pQVar3);
    FUN_4194b204(pQVar3);
    local_2c = *(int *)(param_1 + 8) + 0x10 + *(int *)(*(int *)(param_1 + 8) + 0xc) * 4;
    uVar1 = QListWidget::sortOrder(*(QListWidget **)(local_34 + 0xc));
    FUN_41948b3c(local_28,auStack_30,&local_2c,uVar1,local_34);
    iVar2 = local_28[0];
    FUN_4194b212(local_28,pQVar3);
    if (-1 < iVar2 - local_28[0]) {
      param_2 = iVar2 - local_28[0] >> 2;
      goto LAB_41949982;
    }
  }
  param_2 = 0;
LAB_41949982:
  local_28[0] = -1;
  local_28[1] = 0xffffffff;
  local_28[2] = 0;
  local_28[3] = 0;
  QAbstractItemModel::beginInsertRows(param_1,(int)local_28,param_2);
  FUN_4194b122(pQVar3,param_2,&local_34);
  *(int *)(*(int *)(local_34 + 0x10) + 8) = param_2;
  QAbstractItemModel::endInsertRows();
  return;
}
