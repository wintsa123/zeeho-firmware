// 功能：功能未能确认；可见对 QMutex、QHashData::free_helper 的调用。
// 名称：FUN_41b7e960
// 地址：0x41b7e960
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b7e960(int *param_1)

{
  int iVar1;

  QMutex::~QMutex((QMutex *)(param_1 + 1));
  iVar1 = FUN_41ad6ab4(*param_1 + 8);
  if (iVar1 == 0) {
    QHashData::free_helper((_func_void_Node_ptr *)*param_1);
  }
  if (DAT_41bfadb0 == -1) {
    DAT_41bfadb0 = -2;
  }
  return param_1;
}
