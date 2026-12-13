// 功能：构造 PlatformControlPrivate 对象。
// 名称：PlatformControlPrivate
// 地址：0x3f29e
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* PlatformControlPrivate::PlatformControlPrivate() */

PlatformControlPrivate * __thiscall
PlatformControlPrivate::PlatformControlPrivate(PlatformControlPrivate *this)

{
  undefined4 uVar1;

  *(undefined4 *)this = 0;
  this[8] = (PlatformControlPrivate)0x0;
  uVar1 = spplfctrl::SPPlatformControl::GetInstance();
  *(undefined4 *)(this + 4) = uVar1;
  return this;
}
