// 功能：电机过温故障灯槽：以故障位索引 9 调用统一处理子程序。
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
