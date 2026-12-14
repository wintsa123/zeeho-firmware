// 功能：BaseWidget::slots_lamp_mcu_mos_fault：转向灯 MCU MOS 管故障状态槽；将 this、状态 param_1 与故障类别码 0 转交共享处理入口 LAB_000a421c。
// 名称：slots_lamp_mcu_mos_fault
// 地址：0x106150
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_mos_fault(int) */

void __thiscall BaseWidget::slots_lamp_mcu_mos_fault(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,0);
  return;
}
