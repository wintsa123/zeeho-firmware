// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QRegion::~QRegion，操作全局量 PTR_FUN_41b7ab44_1_41bf27c8，读写参数对象字段，返回处理结果。
// 名称：FUN_41b7ab44
// 地址：0x41b7ab44
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b7ab44(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_41b7ab44_1_41bf27c8;
  QRegion::~QRegion((QRegion *)(param_1 + 8));
  QRegion::~QRegion((QRegion *)(param_1 + 3));
  return param_1;
}
