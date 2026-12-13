// 功能：功能未能确认；仪表主控件接口 slots_lamp_mcu_motor_self_study 通过 LAB_000a421c 间接转交，实际处理方法待核。
// 名称：slots_lamp_mcu_motor_self_study
// 地址：0x10618c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_motor_self_study(int) */

void __thiscall BaseWidget::slots_lamp_mcu_motor_self_study(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0xb);
  return;
}
