// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001225e、operator_delete、FUN_00012e08、QArrayData::deallocate、QImage::~QImage，操作全局量 PTR_FUN_00012288_1_00023e30，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00012288
// 地址：0x12288
// 组件：libqgif.so
// 反编译器：Ghidra 12.2

QImageIOHandler * FUN_00012288(QImageIOHandler *param_1)

{
  int iVar1;
  void *pvVar2;

  pvVar2 = *(void **)(param_1 + 8);
  *(undefined ***)param_1 = &PTR_FUN_00012288_1_00023e30;
  if (pvVar2 != (void *)0x0) {
    FUN_0001225e(pvVar2);
    operator_delete(pvVar2);
  }
  iVar1 = FUN_00012e08(*(undefined4 *)(param_1 + 0x30));
  if (iVar1 == 0) {
    QArrayData::deallocate(*(QArrayData **)(param_1 + 0x30),8,4);
  }
  QImage::~QImage((QImage *)(param_1 + 0x14));
  FUN_00012e32(param_1 + 0x10);
  FUN_00012e4c(param_1 + 0xc);
  QImageIOHandler::~QImageIOHandler(param_1);
  return param_1;
}
