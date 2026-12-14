// 功能：实现 operator>>：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QRegion::exec、FUN_41adc2cc，读写参数对象字段，返回处理结果。
// 名称：operator>>
// 地址：0x41b9fab4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRegion&) */

QDataStream * operator>>(QDataStream *param_1,QRegion *param_2)

{
  QDataStream *pQVar1;
  undefined4 *local_14;

  local_14 = &QArrayData::shared_null;
  pQVar1 = param_1;
  operator>>(param_1,(QByteArray *)&local_14);
  QRegion::exec(param_2,(QByteArray *)&local_14,*(undefined4 *)(param_1 + 0x10),
                *(undefined4 *)(param_1 + 0xc),pQVar1);
  FUN_41adc2cc((QByteArray *)&local_14);
  return param_1;
}
