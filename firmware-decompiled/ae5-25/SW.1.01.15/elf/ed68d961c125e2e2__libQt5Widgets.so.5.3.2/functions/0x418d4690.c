// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418d4660、FUN_418c0236、QWidgetPrivate::~QWidgetPrivate，操作全局量 PTR_FUN_418d4690_1_41a29ec4，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d4690
// 地址：0x418d4690
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418d4690(QWidgetPrivate *param_1)

{
  QWidgetPrivate *pQVar1;

  pQVar1 = param_1 + 0x124;
  *(undefined ***)param_1 = &PTR_FUN_418d4690_1_41a29ec4;
  FUN_418d4660(pQVar1);
  while (pQVar1 != param_1 + 0x100) {
    pQVar1 = pQVar1 + -4;
    FUN_418c0236(pQVar1);
  }
  QWidgetPrivate::~QWidgetPrivate(param_1);
  return param_1;
}
