// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ade9bc、FUN_41ad7834、QTextCursorPrivate::~QTextCursorPrivate、operator_delete，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b3f9ae
// 地址：0x41b3f9ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3f9ae(int *param_1,int *param_2)

{
  int iVar1;
  QTextCursorPrivate *this;

  if (*param_2 != *param_1) {
    if (*param_2 != 0) {
      FUN_41ade9bc();
    }
    this = (QTextCursorPrivate *)*param_1;
    *param_1 = *param_2;
    if ((this != (QTextCursorPrivate *)0x0) && (iVar1 = FUN_41ad7834(this), iVar1 == 0)) {
      QTextCursorPrivate::~QTextCursorPrivate(this);
      operator_delete(this);
    }
  }
  return param_1;
}
