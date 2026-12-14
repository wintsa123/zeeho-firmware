// 功能：QList<QString> 节点销毁函数（同名模板实例）：逆序析构 QList 中每个 QString 元素并 QListData::dispose 释放节点数据。
// 名称：FUN_0018120e
// 地址：0x18120e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018120e(Data *param_1)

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
