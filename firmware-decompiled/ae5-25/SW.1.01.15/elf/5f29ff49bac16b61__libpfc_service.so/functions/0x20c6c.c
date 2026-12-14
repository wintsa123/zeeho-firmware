// 功能：实现 nvm_Init_Section_Params：初始化、分配或创建对象并建立所需关联；调用 spplfctrl::PlatformControl::nvm_Init_Section_Params，操作全局量 LAB_0001c598，返回处理结果。
// 名称：nvm_Init_Section_Params
// 地址：0x20c6c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Init_Section_Params(unsigned int, unsigned int) */

void __thiscall
spplfctrl::PlatformControl::nvm_Init_Section_Params(PlatformControl *this,uint param_1,uint param_2)

{
  (*(code *)&LAB_0001c598)(param_1,param_2);
  return;
}
