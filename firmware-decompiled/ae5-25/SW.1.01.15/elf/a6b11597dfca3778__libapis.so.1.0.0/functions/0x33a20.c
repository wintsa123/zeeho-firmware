// 功能：析构 QList<QString> 的共享数据块：逆序析构各 QString 元素后调用 QListData::dispose 释放 Data。
// 名称：FUN_00033a20
// 地址：0x33a20
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00033a20(Data *param_1)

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
