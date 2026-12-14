// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QWidgetPrivate::QWidgetPrivate，操作全局量 PTR_FUN_418d4690_1_41a29ec4，包含循环遍历，读写参数对象字段。
// 名称：FUN_418d3608
// 地址：0x418d3608
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidgetPrivate * FUN_418d3608(QWidgetPrivate *param_1,undefined4 param_2)

{
  QWidgetPrivate *pQVar2;
  QWidgetPrivate *pQVar1;

  QWidgetPrivate::QWidgetPrivate(param_1,0x50302);
  *(undefined ***)param_1 = &PTR_FUN_418d4690_1_41a29ec4;
  pQVar2 = param_1 + 0x100;
  do {
    pQVar1 = pQVar2 + 4;
    *(undefined4 **)pQVar2 = &QListData::shared_null;
    pQVar2 = pQVar1;
  } while (param_1 + 0x124 != pQVar1);
  *(undefined4 **)(param_1 + 0x124) = &QHashData::shared_null;
  *(undefined4 *)(param_1 + 0x128) = param_2;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined2 *)(param_1 + 0x134) = 0;
  return param_1;
}
