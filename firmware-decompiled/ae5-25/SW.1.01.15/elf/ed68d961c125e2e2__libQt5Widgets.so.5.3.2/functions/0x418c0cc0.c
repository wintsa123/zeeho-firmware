// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::~QVariant，操作全局量 PTR_FUN_418c0cc0_1_41a28f78，读写参数对象字段，返回处理结果。
// 名称：FUN_418c0cc0
// 地址：0x418c0cc0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418c0cc0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_418c0cc0_1_41a28f78;
  QVariant::~QVariant((QVariant *)(param_1 + 4));
  return param_1;
}
