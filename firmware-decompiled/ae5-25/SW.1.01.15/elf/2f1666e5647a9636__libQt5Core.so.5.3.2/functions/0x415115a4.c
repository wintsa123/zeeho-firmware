// 功能：功能未能确认；可见对 arg 的调用。
// 名称：arg
// 地址：0x415115a4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::arg(QChar, int, QChar) const */

undefined4
QString::arg(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  undefined1 *local_1c [2];

  local_1c[0] = QArrayData::shared_null;
  FUN_414e76c0(local_1c,param_3);
  arg(param_1,param_2,local_1c,param_4,param_5);
  FUN_414d7bdc(local_1c);
  return param_1;
}
