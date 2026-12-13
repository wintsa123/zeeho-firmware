// 功能：构造 PlatformControl 对象。
// 名称：PlatformControl
// 地址：0x3f4c4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::PlatformControl(QObject*) */

PlatformControl * __thiscall
PlatformControl::PlatformControl(PlatformControl *this,QObject *param_1)

{
  PlatformControlPrivate *this_00;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_0007dd18;
  this_00 = operator_new(0xc);
  PlatformControlPrivate::PlatformControlPrivate(this_00);
  *(PlatformControlPrivate **)(this + 8) = this_00;
  *(PlatformControl **)this_00 = this;
  return this;
}
