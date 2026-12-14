// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QUrl::~QUrl，操作全局量 PTR_FUN_41ad9c04_1_41bf0c2c，读写参数对象字段，返回处理结果。
// 名称：FUN_41ad9c04
// 地址：0x41ad9c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41ad9c04(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41ad9c04_1_41bf0c2c;
  QUrl::~QUrl((QUrl *)(param_1 + 3));
  return param_1;
}
