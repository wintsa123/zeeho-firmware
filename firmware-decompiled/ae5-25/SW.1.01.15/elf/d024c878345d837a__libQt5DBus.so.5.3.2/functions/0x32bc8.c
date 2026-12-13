// 功能：功能未能确认；可见对 QObject::QObject 的调用。
// 名称：FUN_00032bc8
// 地址：0x32bc8
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

QObject * FUN_00032bc8(QObject *param_1,QObject *param_2)

{
  QObject::QObject(param_1,param_2);
  *(undefined ***)param_1 = &PTR_s_HxDpG_00057b80;
  *(undefined4 **)(param_1 + 8) = &QArrayData::shared_null;
  param_1[0xc] = (QObject)((byte)param_1[0xc] & 0xfe);
  return param_1;
}
