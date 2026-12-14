// 功能：实现 runtime_cfg_read_int：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::runtime_cfg_read_int，操作全局量 LAB_0001cc54，返回处理结果。
// 名称：runtime_cfg_read_int
// 地址：0x214ce
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::runtime_cfg_read_int(char*, int*) */

void __thiscall
spplfctrl::PlatformControl::runtime_cfg_read_int(PlatformControl *this,char *param_1,int *param_2)

{
  (*(code *)&LAB_0001cc54)(param_1,param_2);
  return;
}
