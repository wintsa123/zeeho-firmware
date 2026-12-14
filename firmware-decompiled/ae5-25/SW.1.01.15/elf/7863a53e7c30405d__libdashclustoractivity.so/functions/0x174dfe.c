// 功能：QList<QString> 节点析构辅助：逆序析构区间内的 QString 后调用 QListData::dispose 释放节点。
// 名称：FUN_00174dfe
// 地址：0x174dfe
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_00174dfe(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QString::~QString((QString *)this);
  }
  QListData::dispose(param_1);
  return;
}
