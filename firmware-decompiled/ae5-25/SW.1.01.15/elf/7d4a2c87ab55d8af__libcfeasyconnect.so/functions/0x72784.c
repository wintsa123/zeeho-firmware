// 功能：电机控制器位置传感器故障灯槽：以故障位索引 6 调用统一处理子程序。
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
