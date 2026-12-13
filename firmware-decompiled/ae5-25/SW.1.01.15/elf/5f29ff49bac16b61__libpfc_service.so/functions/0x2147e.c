// 功能：功能未能确认；可见函数指针操作。
// 名称：vendor_data_read_string
// 地址：0x2147e
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_read_string(unsigned int, unsigned int, char*) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_read_string
          (PlatformControl *this,uint param_1,uint param_2,char *param_3)

{
  (*(code *)&LAB_0001c9f0)(param_1,param_2,param_3);
  return;
}
