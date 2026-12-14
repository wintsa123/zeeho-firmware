// 功能：实现 vendor_data_read_int：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::vendor_data_read_int，操作全局量 LAB_0001cbd0，返回处理结果。
// 名称：vendor_data_read_int
// 地址：0x21474
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::vendor_data_read_int(unsigned int, unsigned int, int*) */

void __thiscall
spplfctrl::PlatformControl::vendor_data_read_int
          (PlatformControl *this,uint param_1,uint param_2,int *param_3)

{
  (*(code *)&LAB_0001cbd0)(param_1,param_2,param_3);
  return;
}
