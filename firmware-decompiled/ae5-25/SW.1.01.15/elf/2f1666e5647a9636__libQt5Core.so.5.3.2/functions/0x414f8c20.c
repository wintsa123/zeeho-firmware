// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QDateTime::QDateTime，读写参数对象字段，返回处理结果。
// 名称：FUN_414f8c20
// 地址：0x414f8c20
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f8c20(undefined4 *param_1)

{
  *param_1 = QArrayData::shared_null;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  QDateTime::QDateTime((QDateTime *)(param_1 + 3));
  return param_1;
}
