// 功能：功能未能确认；可见调用方 QTextStream::~QTextStream。
// 名称：FUN_4155fd3c
// 地址：0x4155fd3c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4155fd3c(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_4155d7b4();
  operator_delete(param_1);
  return;
}
