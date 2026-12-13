// 功能：析构 PlatformControl 对象。
// 名称：~PlatformControl
// 地址：0x3f53c
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControl::~PlatformControl() */

PlatformControl * __thiscall PlatformControl::~PlatformControl(PlatformControl *this)

{
  PlatformControlPrivate *this_00;

  this_00 = *(PlatformControlPrivate **)(this + 8);
  *(undefined ***)this = &PTR_metaObject_0007dd18;
  if (this_00 != (PlatformControlPrivate *)0x0) {
    PlatformControlPrivate::~PlatformControlPrivate(this_00);
    operator_delete(this_00);
  }
  QObject::~QObject((QObject *)this);
  return this;
}
