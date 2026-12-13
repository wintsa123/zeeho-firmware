// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415c1010
// 地址：0x415c1010
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c1010(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uStack_14;
  undefined4 uStack_10;

  *param_1 = QListData::shared_null;
  uStack_14 = param_2;
  uStack_10 = param_3;
  QByteArray::QByteArray((QByteArray *)&uStack_14,"Big5-ETen",-1);
  FUN_414e5288(param_1,(QByteArray *)&uStack_14);
  FUN_414d7bbc((QByteArray *)&uStack_14);
  QByteArray::QByteArray((QByteArray *)&uStack_14,"CP950",-1);
  FUN_414e5288(param_1,(QByteArray *)&uStack_14);
  FUN_414d7bbc((QByteArray *)&uStack_14);
  return param_1;
}
