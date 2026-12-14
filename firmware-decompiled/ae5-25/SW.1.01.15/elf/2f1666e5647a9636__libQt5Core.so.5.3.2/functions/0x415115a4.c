// 功能：实现 arg：处理相关业务逻辑；调用 QString::arg、FUN_414e76c0、FUN_414d7bdc，返回处理结果。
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
