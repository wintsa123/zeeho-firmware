// 功能：析构 SystemUpgrade 对象。
// 名称：~SystemUpgrade
// 地址：0x185974
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemUpgrade::~SystemUpgrade() */

SystemUpgrade * __thiscall SystemUpgrade::~SystemUpgrade(SystemUpgrade *this)

{
  *(undefined ***)this = &PTR_metaObject_0212f38c;
  *(undefined **)(this + 8) = &DAT_0212f4d0;
  QString::~QString((QString *)(this + 0xa4));
  BaseDeviceWidget::~BaseDeviceWidget((BaseDeviceWidget *)this);
  return this;
}
