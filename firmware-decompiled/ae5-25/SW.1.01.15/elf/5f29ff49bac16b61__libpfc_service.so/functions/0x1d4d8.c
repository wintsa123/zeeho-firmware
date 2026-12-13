// 功能：BpInterface：处理 AsBinder 事件。
// 名称：onAsBinder
// 地址：0x1d4d8
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<spplfctrl::IPlatformControl>::onAsBinder() */

undefined4 __thiscall
android::BpInterface<spplfctrl::IPlatformControl>::onAsBinder
          (BpInterface<spplfctrl::IPlatformControl> *this)

{
  return *(undefined4 *)(this + 8);
}
