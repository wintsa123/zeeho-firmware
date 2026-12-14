// 功能：析构 QList<QString> 的全部元素并释放其 QListData 共享数据块。
// 名称：FUN_00024c16
// 地址：0x24c16
// 组件：libeasyconnectmodule.so
// 反编译器：Ghidra 12.2

void FUN_00024c16(Data *param_1)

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
