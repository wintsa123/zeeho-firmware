// 功能：功能未能确认；可见对 QLocale、QListData::dispose 的调用。
// 名称：FUN_414feff0
// 地址：0x414feff0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414feff0(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QLocale::~QLocale((QLocale *)this);
  }
  QListData::dispose(param_1);
  return;
}
