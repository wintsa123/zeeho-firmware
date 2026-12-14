// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_419633f6、QGridLayoutEngine::QGridLayoutEngine，操作全局量 DAT_41a2801c，读写参数对象字段，返回处理结果。
// 名称：FUN_419642cc
// 地址：0x419642cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_419642cc(undefined4 *param_1,undefined4 param_2)

{
  FUN_419633f6(param_1,0,1);
  param_1[0x1d] = 0xbf800000;
  param_1[0x1e] = 0xbf800000;
  param_1[0x1f] = 0xbf800000;
  param_1[0x20] = 0xbf800000;
  *(undefined1 *)(param_1 + 0x21) = 1;
  param_1[0x22] = param_2;
  param_1[0x23] = 0;
  *param_1 = &DAT_41a2801c;
  QGridLayoutEngine::QGridLayoutEngine((QGridLayoutEngine *)(param_1 + 0x24));
  return param_1;
}
