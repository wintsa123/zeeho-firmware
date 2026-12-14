// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414e5288、FUN_414d7bbc，使用字符串 "Big5-ETen"，读写参数对象字段，返回处理结果。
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
