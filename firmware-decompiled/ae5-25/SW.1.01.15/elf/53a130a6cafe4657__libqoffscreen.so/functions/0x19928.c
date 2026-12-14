// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000197dc、FUN_00019d2c、QImage::~QImage、QPlatformBackingStore::~QPlatformBackingStore，操作全局量 PTR_FUN_00019928_1_0002fc00，读写参数对象字段，返回处理结果。
// 名称：FUN_00019928
// 地址：0x19928
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_00019928(QPlatformBackingStore *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00019928_1_0002fc00;
  FUN_000197dc();
  FUN_00019d2c(param_1 + 0x1c);
  QImage::~QImage((QImage *)(param_1 + 0xc));
  QPlatformBackingStore::~QPlatformBackingStore(param_1);
  return param_1;
}
