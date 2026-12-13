// 功能：功能未能确认；可见函数指针操作。
// 名称：vendor_data_write_string
// 地址：0x2149a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_write_string(char*, unsigned int, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_write_string
          (PlatformControl *this,char *param_1,uint param_2,uint param_3)

{
  (*(code *)&LAB_0001c6a8)(param_1,param_2,param_3);
  return;
}
