// 功能：QList<QByteArray> 数据块清理辅助：从尾部逐项析构 QByteArray 元素，再调用 QListData::dispose 释放列表头。
// 名称：FUN_00084e5c
// 地址：0x84e5c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00084e5c(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QByteArray::~QByteArray((QByteArray *)this);
  }
  QListData::dispose(param_1);
  return;
}
