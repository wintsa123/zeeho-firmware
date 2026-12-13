// 功能：构造 QMimeData 对象。
// 名称：QMimeData
// 地址：0x415a8adc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::QMimeData() */

QMimeData * __thiscall QMimeData::QMimeData(QMimeData *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x44);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_4178348c;
  *(undefined1 **)(this_00 + 0x40) = QListData::shared_null;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41789194;
  return this;
}
