// 功能：实现 TCON_GET_PWM_Duty：查询、读取或获取所需数据；调用 spplfctrl::PlatformControl::TCON_GET_PWM_Duty，操作全局量 LAB_0001c798，返回处理结果。
// 名称：TCON_GET_PWM_Duty
// 地址：0x214ae
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::TCON_GET_PWM_Duty(spplfctrl::TCON_PWM, unsigned char*,
   spplfctrl::TCON_PWM_DD*) */

void __thiscall
spplfctrl::PlatformControl::TCON_GET_PWM_Duty
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_0001c798)(param_2,param_3,param_4);
  return;
}
