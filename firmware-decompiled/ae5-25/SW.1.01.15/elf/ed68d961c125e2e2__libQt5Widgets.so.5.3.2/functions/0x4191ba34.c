// 功能：功能未能确认；可见对 QObject::connect、Connection 的调用。
// 名称：open
// 地址：0x4191ba34
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::open(QObject*, char const*) */

void QProgressDialog::open(QObject *param_1,char *param_2)

{
  char *in_r2;
  int iVar1;
  Connection aCStack_1c [4];

  iVar1 = *(int *)(param_1 + 4);
  QObject::connect(aCStack_1c,param_1,"2canceled()",param_2);
  QMetaObject::Connection::~Connection(aCStack_1c);
  FUN_4186e10c(iVar1 + 0x184,param_2);
  QByteArray::operator=((QByteArray *)(iVar1 + 0x18c),in_r2);
  QDialog::open((QDialog *)param_1);
  return;
}
