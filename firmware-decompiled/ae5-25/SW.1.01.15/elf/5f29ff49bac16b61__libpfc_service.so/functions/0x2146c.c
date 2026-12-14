// 功能：实现 vendor_data_read_bool：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::vendor_data_read_bool，操作全局量 LAB_0001c8b0，返回处理结果。
// 名称：vendor_data_read_bool
// 地址：0x2146c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_read_bool(unsigned int, bool*) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_read_bool(PlatformControl *this,uint param_1,bool *param_2)

{
  (*(code *)&LAB_0001c8b0)(param_1,param_2);
  return;
}
