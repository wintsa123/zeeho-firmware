// 功能：析构 QList<QString> 各元素（回调 QString::~QString）并释放共享数据。
// 名称：FUN_00076ad0
// 地址：0x76ad0
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00076ad0(Data *param_1)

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
