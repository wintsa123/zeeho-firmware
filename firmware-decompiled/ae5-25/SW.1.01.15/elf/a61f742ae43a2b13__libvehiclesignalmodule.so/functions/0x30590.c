// 功能：析构 logctrl 对象。
// 名称：~logctrl
// 地址：0x30590
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

/* logctrl::~logctrl() */

logctrl * __thiscall logctrl::~logctrl(logctrl *this)

{
  *(undefined ***)this = &PTR_metaObject_0005be84;
  QThread::~QThread((QThread *)this);
  return this;
}
