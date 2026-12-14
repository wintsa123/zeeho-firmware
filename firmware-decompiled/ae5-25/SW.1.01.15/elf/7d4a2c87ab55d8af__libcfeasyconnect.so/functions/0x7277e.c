// 功能：电机控制器缺相故障灯槽：以故障位索引 5 调用统一处理子程序。
// 名称：slots_lamp_mcu_phase_loss
// 地址：0x7277e
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_phase_loss(int) */

void __thiscall BaseWidget::slots_lamp_mcu_phase_loss(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_00045fc0)(this,param_1,5);
  return;
}
