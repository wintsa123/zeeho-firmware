// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPixmap::QPixmap，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad7e00
// 地址：0x41ad7e00
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad7e00(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = 1;
  param_1[1] = param_2;
  param_1[2] = 0;
  param_1[3] = 0;
  QPixmap::QPixmap((QPixmap *)(param_1 + 4));
  param_1[10] = 0;
  return param_1;
}
