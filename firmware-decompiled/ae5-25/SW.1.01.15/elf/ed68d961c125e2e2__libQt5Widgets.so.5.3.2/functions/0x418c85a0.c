// 功能：功能未能确认；可见对 QTextFormat、QAbstractTableModel 的调用。
// 名称：FUN_418c85a0
// 地址：0x418c85a0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTableModel * FUN_418c85a0(QAbstractTableModel *param_1)

{
  int iVar1;

  *(undefined ***)param_1 = &PTR_LAB_418c3a72_1_41a29658;
  QTextFormat::~QTextFormat((QTextFormat *)(param_1 + 0x44));
  FUN_418c8588(param_1 + 0x40);
  iVar1 = FUN_4186e0b6(*(undefined4 *)(param_1 + 0x3c));
  if (iVar1 == 0) {
    FUN_418c852c(*(undefined4 *)(param_1 + 0x3c));
  }
  QAbstractTableModel::~QAbstractTableModel(param_1);
  return param_1;
}
