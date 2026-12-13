// 功能：功能未能确认；可见对 QTextCodec 的调用。
// 名称：FUN_415bfa08
// 地址：0x415bfa08
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bfa08(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_415bfee8_1_417862c8;
  if (*(int **)(param_1 + 4) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))();
  }
  *(undefined4 *)(param_1 + 4) = 0;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
