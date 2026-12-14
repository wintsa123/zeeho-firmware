// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFont::~QFont、FUN_41873c34，读写参数对象字段。
// 名称：FUN_41873c64
// 地址：0x41873c64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41873c64(int param_1)

{
  QFont::~QFont((QFont *)(param_1 + 0xc));
  FUN_41873c34(param_1 + 8);
  return;
}
