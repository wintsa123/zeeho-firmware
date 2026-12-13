// 功能：功能未能确认；可见函数指针操作。
// 名称：vendor_data_write_bool
// 地址：0x21488
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_write_bool(bool, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_write_bool(PlatformControl *this,bool param_1,uint param_2)

{
  (*(code *)&LAB_0001ca24)(param_1,param_2);
  return;
}
