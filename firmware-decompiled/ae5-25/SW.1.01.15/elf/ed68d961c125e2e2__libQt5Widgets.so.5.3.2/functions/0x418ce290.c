// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418ce198、QFontMetrics::QFontMetrics、QFont::~QFont、QFontMetrics::height、QFontMetrics::~QFontMetrics，返回处理结果。
// 名称：FUN_418ce290
// 地址：0x418ce290
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418ce290(undefined4 param_1)

{
  int iVar1;
  QFontMetrics aQStack_1c [4];
  QFont aQStack_18 [12];

  FUN_418ce198(aQStack_18,param_1);
  QFontMetrics::QFontMetrics(aQStack_1c,aQStack_18);
  QFont::~QFont(aQStack_18);
  iVar1 = QFontMetrics::height();
  QFontMetrics::~QFontMetrics(aQStack_1c);
  return iVar1 + 10;
}
