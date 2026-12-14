// 功能：BaseWidget::slots_lamp_motor_over_temperature：转向灯电机过温故障状态槽；将 this、状态 param_1 与故障类别码 9 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_motor_over_temperature
// 地址：0x106180
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_motor_over_temperature(int) */

void __thiscall BaseWidget::slots_lamp_motor_over_temperature(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,9);
  return;
}
