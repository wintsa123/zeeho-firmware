// 功能：构造 QInputMethod 对象。
// 名称：QInputMethod
// 地址：0x41aea980
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QInputMethod::QInputMethod() */

QInputMethod * __thiscall QInputMethod::QInputMethod(QInputMethod *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x80);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41bebaa4;
  QTransform::QTransform((QTransform *)(this_00 + 0x40));
  *(undefined4 *)(this_00 + 0x7c) = 0;
  *(undefined4 *)(this_00 + 0x6c) = 0;
  *(undefined4 *)(this_00 + 0x70) = 0;
  *(undefined4 *)(this_00 + 0x74) = 0;
  *(undefined4 *)(this_00 + 0x78) = 0;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf15fc;
  return this;
}
