// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLocale::~QLocale、FUN_414d7bdc、FUN_414dac86、FUN_414f564e，操作全局量 PTR_FUN_414f5738_1_41786b6c，读写参数对象字段，返回处理结果。
// 名称：FUN_414f5738
// 地址：0x414f5738
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_414f5738(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_414f5738_1_41786b6c;
  QLocale::~QLocale((QLocale *)(param_1 + 0x18));
  FUN_414d7bdc(param_1 + 0x17);
  FUN_414dac86(param_1 + 0x16);
  FUN_414f564e(param_1 + 5);
  FUN_414d7bdc(param_1 + 4);
  return param_1;
}
