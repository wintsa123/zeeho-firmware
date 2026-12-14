// 功能：销毁 QStringList 底层数据：析构区间内所有 QString 元素并释放列表数据。
// 名称：FUN_420971d2
// 地址：0x420971d2
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

void FUN_420971d2(Data *param_1)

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
