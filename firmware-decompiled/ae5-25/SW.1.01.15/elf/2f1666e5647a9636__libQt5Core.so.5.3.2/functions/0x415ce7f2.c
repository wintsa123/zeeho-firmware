// 功能：功能未能确认；可见对 QMimeType、QListData::dispose 的调用。
// 名称：FUN_415ce7f2
// 地址：0x415ce7f2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415ce7f2(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QMimeType::~QMimeType((QMimeType *)this);
  }
  QListData::dispose(param_1);
  return;
}
