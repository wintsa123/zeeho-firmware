// 功能：功能未能确认；可见对 QString::mid 的调用。
// 名称：FUN_4157393c
// 地址：0x4157393c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_4157393c(undefined4 *param_1,int param_2)

{
  FUN_415737fc(param_2);
  if (*(short *)(param_2 + 0xc) == -1) {
    *param_1 = QArrayData::shared_null;
  }
  else {
    QString::mid((int)param_1,param_2);
  }
  return param_1;
}
