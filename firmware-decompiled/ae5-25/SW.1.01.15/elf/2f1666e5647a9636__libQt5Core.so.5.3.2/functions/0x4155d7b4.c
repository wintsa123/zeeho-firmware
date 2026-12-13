// 功能：功能未能确认；可见对 QObject::blockSignals、ConverterState 的调用。
// 名称：FUN_4155d7b4
// 地址：0x4155d7b4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_4155d7b4(int *param_1)

{
  ConverterState *this;

  if ((char)param_1[0x29] != '\0') {
    QObject::blockSignals((QObject *)*param_1,true);
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 0x10))();
    }
  }
  this = (ConverterState *)param_1[0x16];
  if (this != (ConverterState *)0x0) {
    QTextCodec::ConverterState::~ConverterState(this);
    operator_delete(this);
  }
  QLocale::~QLocale((QLocale *)(param_1 + 0x26));
  FUN_414d7bdc(param_1 + 0x18);
  FUN_414d7bdc(param_1 + 0x17);
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(param_1 + 0xf));
  QTextCodec::ConverterState::~ConverterState((ConverterState *)(param_1 + 8));
  *(undefined ***)(param_1 + 1) = &PTR_LAB_415da214_1_41788864;
  QObject::~QObject((QObject *)(param_1 + 1));
  return param_1;
}
