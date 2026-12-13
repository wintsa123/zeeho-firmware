// 功能：功能未能确认；仪表主控件接口 slots_lamp_motor_over_temperature 通过 LAB_00045fc0 间接转交，实际处理方法待核。
// 名称：slots_lamp_motor_over_temperature
// 地址：0x72790
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_motor_over_temperature(int) */

void __thiscall BaseWidget::slots_lamp_motor_over_temperature(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,9);
  return;
}
