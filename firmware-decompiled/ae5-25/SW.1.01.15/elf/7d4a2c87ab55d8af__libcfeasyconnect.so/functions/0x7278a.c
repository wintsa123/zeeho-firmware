// 功能：电机堵转故障灯槽：以故障位索引 7 调用统一处理子程序。
// 名称：slots_lamp_mcu_stalling
// 地址：0x7278a
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_stalling(int) */

void __thiscall BaseWidget::slots_lamp_mcu_stalling(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,7);
  return;
}
