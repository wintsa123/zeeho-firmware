// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QApplication::font、QFont::resolve、FUN_4196a372、QFont::~QFont。
// 名称：FUN_4196a44c
// 地址：0x4196a44c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4196a44c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_20 = param_1;
  local_1c = param_2;
  uStack_18 = param_3;
  uStack_14 = param_4;
  QApplication::font((QApplication *)&uStack_20);
  local_1c = 0;
  QFont::resolve((QFont *)&uStack_18);
  FUN_4196a372(param_1,(QFont *)&uStack_18);
  QFont::~QFont((QFont *)&uStack_18);
  QFont::~QFont((QFont *)&uStack_20);
  return;
}
