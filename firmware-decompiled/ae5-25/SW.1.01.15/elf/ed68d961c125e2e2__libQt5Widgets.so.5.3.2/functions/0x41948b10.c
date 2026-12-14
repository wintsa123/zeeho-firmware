// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractListModel::QAbstractListModel，操作全局量 PTR_LAB_41996846_1_41a333c8，读写参数对象字段，返回处理结果。
// 名称：FUN_41948b10
// 地址：0x41948b10
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractListModel * FUN_41948b10(QAbstractListModel *param_1,QObject *param_2)

{
  QAbstractListModel::QAbstractListModel(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_41996846_1_41a333c8;
  *(undefined4 **)(param_1 + 8) = &QListData::shared_null;
  *(undefined4 **)(param_1 + 0xc) = &QListData::shared_null;
  return param_1;
}
