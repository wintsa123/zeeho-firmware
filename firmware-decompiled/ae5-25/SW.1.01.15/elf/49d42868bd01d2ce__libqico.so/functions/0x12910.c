// 功能：调用 operator_new 分配对象存储空间。
// 名称：FUN_00012910
// 地址：0x12910
// 组件：libqico.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00012910(QImageIOHandler *param_1,undefined4 param_2)

{
  void *pvVar1;

  QImageIOHandler::QImageIOHandler(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined ***)param_1 = &PTR_FUN_00011dd2_1_00023e30;
  QImageIOHandler::setDevice((QIODevice *)param_1);
  pvVar1 = operator_new(0x40);
  *(undefined4 *)((int)pvVar1 + 0x14) = param_2;
  *(undefined8 *)((int)pvVar1 + 0x18) = 0;
  *(undefined1 *)((int)pvVar1 + 0x20) = 0;
  *(void **)(param_1 + 0xc) = pvVar1;
  return param_1;
}
