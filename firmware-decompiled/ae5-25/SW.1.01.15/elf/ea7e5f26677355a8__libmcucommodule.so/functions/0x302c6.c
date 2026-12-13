// 功能：功能未能确认；可见对 QString、QListData::dispose 的调用。
// 名称：FUN_000302c6
// 地址：0x302c6
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_000302c6(Data *param_1)

{
  int iVar1;
  Data *pDVar2;
  QString *this;

  iVar1 = *(int *)(param_1 + 8);
  pDVar2 = param_1 + *(int *)(param_1 + 0xc) * 4 + 0x10;
  while (param_1 + iVar1 * 4 + 0x10 != pDVar2) {
    pDVar2 = pDVar2 + -4;
    this = *(QString **)pDVar2;
    if (this != (QString *)0x0) {
      QString::~QString(this);
      operator_delete(this);
    }
  }
  QListData::dispose(param_1);
  return;
}
