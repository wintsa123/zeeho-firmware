// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 jpeg_destroy_decompress、operator_delete、FUN_0001471c、FUN_000146e8、QVariant::~QVariant，操作全局量 PTR_FUN_00013888_1_00025e28，根据条件分支处理，读写参数对象字段。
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
