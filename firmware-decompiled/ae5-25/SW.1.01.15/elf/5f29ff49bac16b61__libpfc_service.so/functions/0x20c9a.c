// 功能：实现 nvm_Remove_Section：清理、释放相关资源或注销对象；调用 spplfctrl::PlatformControl::nvm_Remove_Section，操作全局量 LAB_0001c524，返回处理结果。
// 名称：nvm_Remove_Section
// 地址：0x20c9a
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::nvm_Remove_Section(unsigned int) */

void __thiscall spplfctrl::PlatformControl::nvm_Remove_Section(PlatformControl *this,uint param_1)

{
  (*(code *)&LAB_0001c524)(param_1);
  return;
}
