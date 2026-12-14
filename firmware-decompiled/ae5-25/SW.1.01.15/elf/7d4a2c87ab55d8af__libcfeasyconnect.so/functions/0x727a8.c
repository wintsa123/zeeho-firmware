// 功能：电机超速故障灯槽：以故障位索引 13 调用统一处理子程序。
// 名称：slots_lamp_mcu_motor_over_speed
// 地址：0x727a8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_motor_over_speed(int) */

void __thiscall BaseWidget::slots_lamp_mcu_motor_over_speed(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,0xd);
  return;
}
