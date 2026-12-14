// 功能：QList<QString> 节点销毁函数：从元素区尾部逆序调用 QString::~QString 析构每个 QString，再调用 QListData::dispose 释放 Data 控制块。
// 名称：FUN_0018076a
// 地址：0x18076a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0018076a(Data *param_1)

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
