// 功能：功能未能确认；可见对 QString 的调用。
// 名称：FUN_00040386
// 地址：0x40386
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

void FUN_00040386(undefined4 *param_1,undefined4 *param_2)

{
  QString *this;

  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    this = (QString *)*param_2;
    if (this != (QString *)0x0) {
      QString::~QString(this);
      operator_delete(this);
    }
  }
  return;
}
