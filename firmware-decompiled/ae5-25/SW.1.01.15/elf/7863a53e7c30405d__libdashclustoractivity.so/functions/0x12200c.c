// 功能：调用 QAbstractItemModel::dataChanged 处理状态变化。
// 名称：SetTimeFormate
// 地址：0x12200c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* PhoneBookListModel::SetTimeFormate(bool) */

void __thiscall PhoneBookListModel::SetTimeFormate(PhoneBookListModel *this,bool param_1)

{
  undefined4 *local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  QModelIndex aQStack_50 [16];
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  QVector aQStack_30 [20];

  if ((this[0x24] != (PhoneBookListModel)param_1) &&
     (this[0x24] = (PhoneBookListModel)param_1, *(int *)(this + 0x20) != 0)) {
    local_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    local_58 = 0;
    uStack_54 = 0;
    (**(code **)(*(int *)this + 0x30))(aQStack_50,this,0,0,&local_60);
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0xffffffff;
    uStack_3c = 0xffffffff;
    (**(code **)(*(int *)this + 0x30))(aQStack_30,this,*(int *)(this + 0x20) + -1,0,&local_40);
    local_64 = &QArrayData::shared_null;
    QAbstractItemModel::dataChanged((QModelIndex *)this,aQStack_50,aQStack_30);
    QVector<int>::~QVector((QVector<int> *)&local_64);
  }
  return;
}
