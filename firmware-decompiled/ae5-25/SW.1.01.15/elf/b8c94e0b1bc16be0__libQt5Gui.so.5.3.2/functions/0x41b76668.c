// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPageSize::QPageSize，读写参数对象字段，返回处理结果。
// 名称：FUN_41b76668
// 地址：0x41b76668
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b76668(undefined4 *param_1)

{
  *param_1 = 0;
  QPageSize::QPageSize((QPageSize *)(param_1 + 1));
  param_1[2] = 1;
  param_1[3] = 0;
  param_1[5] = 0xbf800000;
  param_1[6] = 0xbf800000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}
