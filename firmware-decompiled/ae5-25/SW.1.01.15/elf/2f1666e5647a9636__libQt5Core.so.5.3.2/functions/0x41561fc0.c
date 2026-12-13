// 功能：构造 QResource 对象。
// 名称：QResource
// 地址：0x41561fc0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::QResource(QString const&, QLocale const&) */

QResource * __thiscall QResource::QResource(QResource *this,QString *param_1,QLocale *param_2)

{
  QLocale *this_00;

  this_00 = operator_new(0x30);
  QLocale::QLocale(this_00);
  *(undefined1 **)(this_00 + 4) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 8) = QArrayData::shared_null;
  *(undefined1 **)(this_00 + 0xc) = QListData::shared_null;
  *(undefined1 **)(this_00 + 0x24) = QListData::shared_null;
  *(QResource **)(this_00 + 0x28) = this;
  FUN_415613d0(this_00);
  *(QLocale **)this = this_00;
  QString::operator=((QString *)(this_00 + 4),param_1);
  QLocale::operator=(this_00,param_2);
  return this;
}
