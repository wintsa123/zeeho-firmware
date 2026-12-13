// 功能：功能未能确认；可见对 jpeg_destroy_decompress、QVariant 的调用。
// 名称：FUN_00013888
// 地址：0x13888
// 组件：libqjpeg.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00013888(QImageIOHandler *param_1)

{
  void *pvVar1;

  pvVar1 = *(void **)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_FUN_00013888_1_00025e28;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 0x220) != 0) {
      jpeg_destroy_decompress((int)pvVar1 + 0x50);
      if (*(void **)((int)pvVar1 + 0x220) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar1 + 0x220));
      }
      *(undefined4 *)((int)pvVar1 + 0x220) = 0;
    }
    FUN_0001471c((int)pvVar1 + 0x48);
    FUN_000146e8((int)pvVar1 + 0x44);
    QVariant::~QVariant((QVariant *)((int)pvVar1 + 8));
    operator_delete(pvVar1);
  }
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
