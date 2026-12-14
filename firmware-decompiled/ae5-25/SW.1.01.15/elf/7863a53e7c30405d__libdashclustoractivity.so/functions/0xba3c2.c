// 功能：QList<QString> 节点析构函数：逆序对节点数组每个元素调用 QString::~QString，最后 QListData::dispose 释放 QList 数据块。
// 名称：FUN_000ba3c2
// 地址：0xba3c2
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_000ba3c2(Data *param_1)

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
