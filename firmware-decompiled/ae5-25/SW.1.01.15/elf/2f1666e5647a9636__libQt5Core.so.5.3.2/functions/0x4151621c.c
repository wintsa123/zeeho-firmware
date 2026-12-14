// 功能：实现 serialize：转换、编码或序列化数据；调用 QTimeZonePrivate::serialize、FUN_415174e8、FUN_414d7bdc，读写参数对象字段，返回处理结果。
// 名称：serialize
// 地址：0x4151621c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::serialize(QDataStream&) const */

void QTimeZonePrivate::serialize(QDataStream *param_1)

{
  QDataStream *in_r1;
  undefined4 in_r2;
  undefined4 in_r3;
  QString aQStack_14 [8];

  FUN_415174e8(aQStack_14,param_1 + 8,in_r2,in_r3,param_1);
  ::operator<<(in_r1,aQStack_14);
  FUN_414d7bdc(aQStack_14);
  return;
}
