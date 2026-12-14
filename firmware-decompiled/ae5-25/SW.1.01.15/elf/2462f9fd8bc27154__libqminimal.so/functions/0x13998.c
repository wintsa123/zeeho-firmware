// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QImage::~QImage、QPlatformBackingStore::~QPlatformBackingStore，操作全局量 PTR_FUN_00013998_1_00024e14，读写参数对象字段，返回处理结果。
// 名称：FUN_00013998
// 地址：0x13998
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_00013998(QPlatformBackingStore *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00013998_1_00024e14;
  QImage::~QImage((QImage *)(param_1 + 0xc));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return param_1;
}
