// 功能：构造 Uevent 对象。
// 名称：Uevent
// 地址：0x13b14
// 组件：libuevent_observer.so.2.0.1
// 反编译器：Ghidra 12.2

/* service_utils::Uevent::Uevent() */

Uevent * __thiscall service_utils::Uevent::Uevent(Uevent *this)

{
  android::RefBase::RefBase((RefBase *)(this + 0x118));
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)this = 0x24ebc;
  *(undefined4 *)(this + 0x118) = 0x24ee0;
  memset(this + 0x14,0,0x80);
  memset(this + 0x94,0,0x80);
  *(undefined4 *)(this + 8) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  *(undefined4 *)(this + 0x114) = 0;
  *(undefined4 *)(this + 4) = 0;
  return this;
}
