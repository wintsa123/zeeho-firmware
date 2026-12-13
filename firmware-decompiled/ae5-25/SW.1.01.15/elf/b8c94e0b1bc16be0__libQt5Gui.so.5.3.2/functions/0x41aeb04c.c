// 功能：构造 QKeyMapper 对象。
// 名称：QKeyMapper
// 地址：0x41aeb04c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QKeyMapper::QKeyMapper() */

QKeyMapper * __thiscall QKeyMapper::QKeyMapper(QKeyMapper *this)

{
  QObjectPrivate *pQVar1;

  pQVar1 = operator_new(0x48);
  FUN_41aeb2f2();
  QObject::QObject((QObject *)this,pQVar1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf37f8;
  return this;
}
