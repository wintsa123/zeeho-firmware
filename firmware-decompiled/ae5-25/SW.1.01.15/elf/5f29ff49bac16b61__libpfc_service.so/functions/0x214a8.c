// 功能：功能未能确认；可见函数指针操作。
// 名称：TCON_SET_BackLight_OnOff_Ex
// 地址：0x214a8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::TCON_SET_BackLight_OnOff_Ex(unsigned char) */

void __thiscall
spplfctrl::PlatformControl::TCON_SET_BackLight_OnOff_Ex(PlatformControl *this,uchar param_1)

{
  (*(code *)&LAB_0001cc38)(param_1);
  return;
}
