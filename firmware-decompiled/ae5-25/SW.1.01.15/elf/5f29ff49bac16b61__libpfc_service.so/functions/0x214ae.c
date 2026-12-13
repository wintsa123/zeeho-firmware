// 功能：功能未能确认；可见函数指针操作。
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
