// 功能：功能未能确认；可见函数指针操作。
// 名称：vendor_data_write_int
// 地址：0x21490
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_write_int(int, unsigned int, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_write_int
          (PlatformControl *this,int param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_0001cb04)(param_1,param_2,param_3);
  return;
}
