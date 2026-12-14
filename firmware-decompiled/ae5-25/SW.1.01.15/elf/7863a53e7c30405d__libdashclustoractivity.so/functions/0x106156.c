// 功能：BaseWidget::slots_lamp_mcu_driver：转向灯 MCU 驱动故障状态槽；将 this、状态 param_1 与故障类别码 1 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_driver
// 地址：0x106156
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_driver(int) */

void __thiscall BaseWidget::slots_lamp_mcu_driver(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,1);
  return;
}
