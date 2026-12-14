// 功能：QList<QString> 共享数据析构：从后向前对 [begin,end) 内每个 QString 元素调用 ~QString，然后 QListData::dispose 释放数据块；供 QList<QString> 的 detach/detach_helper_grow 在引用归零时调用。
// 名称：FUN_421e5674
// 地址：0x421e5674
// 组件：libexesvc.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_421e5674(Data *param_1)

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
