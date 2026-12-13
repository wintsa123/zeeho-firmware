// 功能：构造 BaseControl 对象。
// 名称：BaseControl
// 地址：0x41e98248
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::BaseControl(QObject*) */

BaseControl * __thiscall BaseControl::BaseControl(BaseControl *this,QObject *param_1)

{
  BaseControlPrivate *this_00;
  undefined4 uVar1;

  QObject::QObject((QObject *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41f0445c;
  this_00 = operator_new(0x28);
  BaseControlPrivate::BaseControlPrivate(this_00);
  *(BaseControlPrivate **)(this + 8) = this_00;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 0;
  *(BaseControl **)this_00 = this;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  initConnection(this);
  uVar1 = FirstFrameMonitor::getInstance();
  *(undefined4 *)(this + 0x24) = uVar1;
  return this;
}
