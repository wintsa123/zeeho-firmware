// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：DataChanged
// 地址：0x14e97a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DeviceListModel::DataChanged(int) */

void __thiscall DeviceListModel::DataChanged(DeviceListModel *this,int param_1)

{
  int local_34;
  int local_30 [3];
  DeviceListModel *local_24;
  int aiStack_20 [3];
  DeviceListModel *local_14;

  if ((-1 < param_1) &&
     (param_1 < *(int *)(*(int *)(this + 8) + 0xc) - *(int *)(*(int *)(this + 8) + 8))) {
    local_30[1] = 0;
    local_30[2] = 0;
    aiStack_20[1] = 0;
    aiStack_20[2] = 0;
    local_30[0] = param_1;
    local_24 = this;
    aiStack_20[0] = param_1;
    local_14 = this;
    local_34 = QArrayData::allocate(4,4,1,0);
    *(undefined4 *)(local_34 + *(int *)(local_34 + 0xc)) = 0;
    *(undefined4 *)(local_34 + 4) = 1;
    QAbstractItemModel::dataChanged
              ((QModelIndex *)this,(QModelIndex *)local_30,(QVector *)aiStack_20);
    QVector<int>::~QVector((QVector<int> *)&local_34);
  }
  return;
}
