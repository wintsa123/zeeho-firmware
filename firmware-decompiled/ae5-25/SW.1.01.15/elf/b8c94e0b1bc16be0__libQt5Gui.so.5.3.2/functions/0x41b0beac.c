// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad7834、QFontPrivate::~QFontPrivate、operator_delete，根据条件分支处理，返回处理结果。
// 名称：FUN_41b0beac
// 地址：0x41b0beac
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b0beac(int *param_1)

{
  int iVar1;
  QFontPrivate *this;

  if (((*param_1 != 0) && (iVar1 = FUN_41ad7834(), iVar1 == 0)) &&
     (this = (QFontPrivate *)*param_1, this != (QFontPrivate *)0x0)) {
    QFontPrivate::~QFontPrivate(this);
    operator_delete(this);
  }
  return param_1;
}
