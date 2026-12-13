// 功能：功能未能确认；仪表主控件接口 slots_lamp_mcu_position_sensor 通过 LAB_00045fc0 间接转交，实际处理方法待核。
// 名称：slots_lamp_mcu_position_sensor
// 地址：0x72784
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_position_sensor(int) */

void __thiscall BaseWidget::slots_lamp_mcu_position_sensor(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,6);
  return;
}
