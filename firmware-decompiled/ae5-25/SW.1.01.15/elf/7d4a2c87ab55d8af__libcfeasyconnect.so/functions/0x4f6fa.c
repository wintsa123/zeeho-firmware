// 功能：释放 QList<QString> 的共享数据：逆序析构区间内每个 QString 后 QListData::dispose。
// 名称：FUN_0004f6fa
// 地址：0x4f6fa
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void FUN_0004f6fa(Data *param_1)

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
