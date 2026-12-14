// 功能：QList<QString> 释放辅助：倒序析构 QString 后 QListData::dispose。
// 名称：FUN_0014bf06
// 地址：0x14bf06
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void FUN_0014bf06(Data *param_1)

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
