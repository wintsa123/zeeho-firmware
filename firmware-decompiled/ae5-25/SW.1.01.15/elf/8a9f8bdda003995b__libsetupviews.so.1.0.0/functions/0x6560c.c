// 功能：析构 QList<QString> 各元素并释放其共享数据。
// 名称：FUN_0006560c
// 地址：0x6560c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_0006560c(Data *param_1)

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
