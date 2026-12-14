// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextFormat::~QTextFormat、FUN_418c8588、FUN_4186e0b6、FUN_418c852c、QAbstractTableModel::~QAbstractTableModel，操作全局量 PTR_LAB_418c3a72_1_41a29658，根据条件分支处理，读写参数对象字段。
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
