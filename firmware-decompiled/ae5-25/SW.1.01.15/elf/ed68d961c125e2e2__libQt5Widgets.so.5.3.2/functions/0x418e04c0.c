// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dd640、QTextCursor::QTextCursor、QCursor::QCursor，操作全局量 PTR_FUN_418e0580_1_41a2a690，读写参数对象字段，返回处理结果。
// 名称：FUN_418e04c0
// 地址：0x418e04c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e04c0(undefined4 *param_1)

{
  FUN_418dd640();
  param_1[0x4e] = 0;
  *param_1 = &PTR_FUN_418e0580_1_41a2a690;
  param_1[0x49] = 0xffffffff;
  param_1[0x4a] = 0xffffffff;
  param_1[0x4b] = 0xffffffff;
  param_1[0x4c] = 0xffffffff;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x50] = &QArrayData::shared_null;
  QTextCursor::QTextCursor((QTextCursor *)(param_1 + 0x5a));
  param_1[0x5b] = 0;
  QCursor::QCursor((QCursor *)(param_1 + 0x5d));
  return param_1;
}
