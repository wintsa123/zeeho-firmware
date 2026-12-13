// 功能：功能未能确认；可见对 QHashData::free_helper、QMutex 的调用。
// 名称：FUN_4159c3aa
// 地址：0x4159c3aa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QMutex * FUN_4159c3aa(QMutex *param_1)

{
  int iVar1;

  iVar1 = FUN_414d5546(*(int *)(param_1 + 4) + 8);
  if (iVar1 == 0) {
    QHashData::free_helper(*(QHashData **)(param_1 + 4),(_func_void_Node_ptr *)&DAT_4158aed9);
  }
  QMutex::~QMutex(param_1);
  if (DAT_4178d8b0 == -1) {
    DAT_4178d8b0 = -2;
  }
  return param_1;
}
