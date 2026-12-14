// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPixmap::~QPixmap、QVariantAnimation::~QVariantAnimation，操作全局量 PTR_metaObject_41a2d6f4，读写参数对象字段，返回处理结果。
// 名称：FUN_41943958
// 地址：0x41943958
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QVariantAnimation * FUN_41943958(QVariantAnimation *param_1)

{
  *(undefined ***)param_1 = &PTR_metaObject_41a2d6f4;
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0x24));
  QPixmap::~QPixmap((QPixmap *)(param_1 + 0xc));
  QVariantAnimation::~QVariantAnimation(param_1);
  return param_1;
}
