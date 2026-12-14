// 功能：实现 runtime_cfg_read_string：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::runtime_cfg_read_string，操作全局量 LAB_0001c7e8，返回处理结果。
// 名称：runtime_cfg_read_string
// 地址：0x214d6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::runtime_cfg_read_string(char*, char*, int) */

void __thiscall
spplfctrl::PlatformControl::runtime_cfg_read_string
          (PlatformControl *this,char *param_1,char *param_2,int param_3)

{
  (*(code *)&LAB_0001c7e8)(param_1,param_2,param_3);
  return;
}
