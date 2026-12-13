// 功能：功能未能确认；可见对 ExceptionHolder、QWaitCondition 的调用。
// 名称：FUN_414de14c
// 地址：0x414de14c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_414de14c(int param_1)

{
  FUN_414d7bdc(param_1 + 100);
  QtPrivate::ExceptionHolder::~ExceptionHolder((ExceptionHolder *)(param_1 + 0x60));
  FUN_414dcfd4(param_1 + 0x3c);
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0x38));
  FUN_414de0be(param_1 + 0x10);
  QWaitCondition::~QWaitCondition((QWaitCondition *)(param_1 + 0xc));
  QMutex::~QMutex((QMutex *)(param_1 + 8));
  return param_1;
}
