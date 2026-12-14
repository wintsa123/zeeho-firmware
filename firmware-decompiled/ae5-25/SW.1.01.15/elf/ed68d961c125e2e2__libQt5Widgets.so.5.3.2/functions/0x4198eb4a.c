// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPainterPath::QPainterPath，读写参数对象字段，返回处理结果。
// 名称：FUN_4198eb4a
// 地址：0x4198eb4a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QPainterPath * FUN_4198eb4a(QPainterPath *param_1,int param_2)

{
  QPainterPath::QPainterPath(param_1,(QPainterPath *)(*(int *)(param_2 + 4) + 0x54));
  return param_1;
}
