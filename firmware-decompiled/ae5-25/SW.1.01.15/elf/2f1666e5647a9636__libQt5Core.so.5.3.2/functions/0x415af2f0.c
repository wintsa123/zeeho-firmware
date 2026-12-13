// 功能：构造 QSignalMapper 对象。
// 名称：QSignalMapper
// 地址：0x415af2f0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSignalMapper::QSignalMapper(QObject*) */

QSignalMapper * __thiscall QSignalMapper::QSignalMapper(QSignalMapper *this,QObject *param_1)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x50);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_417834b4;
  *(undefined1 **)(this_00 + 0x40) = QHashData::shared_null;
  *(undefined1 **)(this_00 + 0x44) = QHashData::shared_null;
  *(undefined1 **)(this_00 + 0x48) = QHashData::shared_null;
  *(undefined1 **)(this_00 + 0x4c) = QHashData::shared_null;
  QObject::QObject((QObject *)this,this_00,param_1);
  *(undefined ***)this = &PTR_metaObject_41787bd8;
  return this;
}
