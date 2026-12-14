// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPlatformBackingStore::QPlatformBackingStore、QImage::QImage，操作全局量 PTR_FUN_00019928_1_0002fc00，读写参数对象字段，返回处理结果。
// 名称：FUN_0001968c
// 地址：0x1968c
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

QPlatformBackingStore * FUN_0001968c(QPlatformBackingStore *param_1,QWindow *param_2)

{
  QPlatformBackingStore::QPlatformBackingStore(param_1,param_2);
  *(undefined ***)param_1 = &PTR_FUN_00019928_1_0002fc00;
  QImage::QImage((QImage *)(param_1 + 0xc));
  *(undefined4 **)(param_1 + 0x1c) = &QHashData::shared_null;
  return param_1;
}
