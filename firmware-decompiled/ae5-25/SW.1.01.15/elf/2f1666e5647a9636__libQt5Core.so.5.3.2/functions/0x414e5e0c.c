// 功能：功能未能确认；可见对 QCommandLineOption、QListData::dispose 的调用。
// 名称：FUN_414e5e0c
// 地址：0x414e5e0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414e5e0c(Data *param_1)

{
  int iVar1;
  Data *this;

  iVar1 = *(int *)(param_1 + 8);
  this = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != this) {
    this = this + -4;
    QCommandLineOption::~QCommandLineOption((QCommandLineOption *)this);
  }
  QListData::dispose(param_1);
  return;
}
