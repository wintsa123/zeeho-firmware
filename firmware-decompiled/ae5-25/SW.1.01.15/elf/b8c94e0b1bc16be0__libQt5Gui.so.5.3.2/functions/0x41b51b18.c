// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ade9bc、FUN_41ad7834、QDistanceFieldData::~QDistanceFieldData、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b51b18
// 地址：0x41b51b18
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b51b18(int *param_1,int param_2)

{
  int iVar1;
  QDistanceFieldData *this;

  if (*param_1 != param_2) {
    if (param_2 != 0) {
      FUN_41ade9bc(param_2);
    }
    this = (QDistanceFieldData *)*param_1;
    *param_1 = param_2;
    if ((this != (QDistanceFieldData *)0x0) && (iVar1 = FUN_41ad7834(this), iVar1 == 0)) {
      QDistanceFieldData::~QDistanceFieldData(this);
      operator_delete(this);
    }
  }
  return param_1;
}
