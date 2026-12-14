// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::QPersistentModelIndex、FUN_419243fa、QPersistentModelIndex::~QPersistentModelIndex，读写参数对象字段。
// 名称：FUN_4192969a
// 地址：0x4192969a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4192969a(int param_1,undefined4 param_2)

{
  QPersistentModelIndex aQStack_24 [4];
  QModelIndex aQStack_20 [16];

  (**(code **)(**(int **)(param_1 + 4) + 0xec))(aQStack_20,*(int **)(param_1 + 4),param_2);
  QPersistentModelIndex::QPersistentModelIndex(aQStack_24,aQStack_20);
  FUN_419243fa(param_1,aQStack_24);
  QPersistentModelIndex::~QPersistentModelIndex(aQStack_24);
  return;
}
