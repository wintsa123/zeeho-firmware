// 功能：电机控制器欠压故障灯槽：以故障位索引 4 调用统一处理子程序。
// 名称：slots_lamp_mcu_under_voltage
// 地址：0x72778
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_under_voltage(int) */

void __thiscall BaseWidget::slots_lamp_mcu_under_voltage(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,4);
  return;
}
