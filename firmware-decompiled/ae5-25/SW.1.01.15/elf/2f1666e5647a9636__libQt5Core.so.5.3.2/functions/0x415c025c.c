// 功能：功能未能确认；可见对 QByteArray::QByteArray 的调用。
// 名称：FUN_415c025c
// 地址：0x415c025c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415c025c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puStack_18;
  undefined4 uStack_14;

  *param_1 = QListData::shared_null;
  puStack_18 = param_1;
  uStack_14 = param_2;
  QByteArray::QByteArray((QByteArray *)&puStack_18,"SJIS",-1);
  FUN_414e5288(param_1,(QByteArray *)&puStack_18);
  QByteArray::QByteArray((QByteArray *)&uStack_14,"MS_Kanji",-1);
  FUN_414e5288(param_1,(QByteArray *)&uStack_14);
  FUN_414d7bbc((QByteArray *)&uStack_14);
  FUN_414d7bbc((QByteArray *)&puStack_18);
  return param_1;
}
