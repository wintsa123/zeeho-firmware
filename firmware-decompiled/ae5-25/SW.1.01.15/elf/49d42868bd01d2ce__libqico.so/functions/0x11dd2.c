// 功能：功能未能确认；可见对 QImageIOHandler 的调用。
// 名称：FUN_00011dd2
// 地址：0x11dd2
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00011dd2(QImageIOHandler *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00011dd2_1_00023e30;
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    operator_delete(*(void **)(param_1 + 0xc));
  }
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
