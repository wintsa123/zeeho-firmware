// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject，操作全局量 PTR_s_HxDpG_00057b80，读写参数对象字段，返回处理结果。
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
