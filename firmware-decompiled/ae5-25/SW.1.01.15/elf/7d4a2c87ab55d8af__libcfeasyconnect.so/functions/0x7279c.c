// 功能：电机自学习故障灯槽：以故障位索引 11 调用统一处理子程序。
// 名称：slots_lamp_mcu_motor_self_study
// 地址：0x7279c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_motor_self_study(int) */

void __thiscall BaseWidget::slots_lamp_mcu_motor_self_study(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,0xb);
  return;
}
