// 功能：QList<QString> 清理：逐个调用 QString::~QString 释放元素，再 QListData::dispose 释放列表数据。
// 名称：FUN_0002bbe0
// 地址：0x2bbe0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

void FUN_0002bbe0(Data *param_1)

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
