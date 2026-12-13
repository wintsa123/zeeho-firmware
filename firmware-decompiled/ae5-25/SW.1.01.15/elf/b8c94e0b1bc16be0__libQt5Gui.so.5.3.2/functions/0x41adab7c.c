// 功能：构造 QPlatformInputContext 对象。
// 名称：QPlatformInputContext
// 地址：0x41adab7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPlatformInputContext::QPlatformInputContext() */

QPlatformInputContext * __thiscall
QPlatformInputContext::QPlatformInputContext(QPlatformInputContext *this)

{
  QObjectPrivate *this_00;

  this_00 = operator_new(0x40);
  QObjectPrivate::QObjectPrivate(this_00,0x50302);
  *(undefined **)this_00 = &DAT_41beba40;
  QObject::QObject((QObject *)this,this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41bf316c;
  return this;
}
