// 功能：功能未能确认；可见函数指针操作。
// 名称：runtime_cfg_read_bool
// 地址：0x214c6
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::runtime_cfg_read_bool(char*, bool*) */

void __thiscall
spplfctrl::PlatformControl::runtime_cfg_read_bool(PlatformControl *this,char *param_1,bool *param_2)

{
  (*(code *)&LAB_0001cbe0)(param_1,param_2);
  return;
}
