// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformCursor::QPlatformCursor、operator_new、QImage::QImage、QPlatformCursorImage::set、FUN_0001ca4e，操作全局量 PTR_metaObject_00033a64，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c940
// 地址：0x1c940
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformCursor * FUN_0001c940(QPlatformCursor *param_1,undefined4 param_2)

{
  QImage *this;

  QPlatformCursor::QPlatformCursor(param_1);
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = param_2;
  *(undefined ***)param_1 = &PTR_metaObject_00033a64;
  this = operator_new(0x18);
  QImage::QImage(this);
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x14) = 0;
  QPlatformCursorImage::set((uchar *)this,(uchar *)0x0,0,0,0,0);
  if (this != *(QImage **)(param_1 + 8)) {
    *(QImage **)(param_1 + 8) = this;
    FUN_0001ca4e();
  }
  return param_1;
}
