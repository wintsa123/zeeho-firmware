// 功能：功能未能确认；可见对 QString、QListData::dispose 的调用。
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
