// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QScroller::scroller、QScroller::state、QAbstractItemView::selectionModel、QItemSelectionModel::selection、FUN_4192972e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41925276
// 地址：0x41925276
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41925276(int param_1)

{
  QScroller *this;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  QAbstractItemView *this_00;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  undefined4 local_1c [2];

  this_00 = *(QAbstractItemView **)(param_1 + 4);
  this = (QScroller *)QScroller::scroller(*(QObject **)(param_1 + 0x150));
  if (this != (QScroller *)0x0) {
    iVar1 = QScroller::state(this);
    if (iVar1 == 1) {
      iVar1 = QAbstractItemView::selectionModel(this_00);
      if (iVar1 != 0) {
        QAbstractItemView::selectionModel(this_00);
        QItemSelectionModel::selection();
        if (*(int *)(param_1 + 0x27c) != local_20) {
          FUN_4192972e(local_1c,&local_20);
          uVar3 = *(undefined4 *)(param_1 + 0x27c);
          *(undefined4 *)(param_1 + 0x27c) = local_1c[0];
          local_1c[0] = uVar3;
          FUN_4192985c(local_1c);
        }
        FUN_4192985c(&local_20);
        QAbstractItemView::selectionModel(this_00);
        QItemSelectionModel::currentIndex();
        *(undefined4 *)(param_1 + 0x280) = local_30;
        *(undefined4 *)(param_1 + 0x284) = uStack_2c;
        *(undefined4 *)(param_1 + 0x288) = uStack_28;
        *(undefined4 *)(param_1 + 0x28c) = uStack_24;
      }
    }
    else {
      if ((iVar1 == 2) && (iVar1 = QAbstractItemView::selectionModel(this_00), iVar1 != 0)) {
        piVar2 = (int *)QAbstractItemView::selectionModel(this_00);
        (**(code **)(*piVar2 + 0x38))(piVar2,param_1 + 0x27c,3);
        piVar2 = (int *)QAbstractItemView::selectionModel(this_00);
        (**(code **)(*piVar2 + 0x30))(piVar2,param_1 + 0x280,0);
      }
      local_1c[0] = *(undefined4 *)(param_1 + 0x27c);
      *(undefined4 **)(param_1 + 0x27c) = &QListData::shared_null;
      FUN_4192985c(local_1c);
      *(undefined4 *)(param_1 + 0x280) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x284) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x288) = 0;
      *(undefined4 *)(param_1 + 0x28c) = 0;
    }
  }
  return;
}
