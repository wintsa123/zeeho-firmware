// 功能：BaseWidget::slots_lamp_mcu_under_voltage：转向灯 MCU 欠压故障状态槽；将 this、状态 param_1 与故障类别码 4 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_under_voltage
// 地址：0x106168
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_under_voltage(int) */

void __thiscall BaseWidget::slots_lamp_mcu_under_voltage(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,4);
  return;
}
