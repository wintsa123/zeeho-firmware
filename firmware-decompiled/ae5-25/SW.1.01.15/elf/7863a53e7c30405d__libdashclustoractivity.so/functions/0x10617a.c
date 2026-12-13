// 功能：功能未能确认；仪表主控件接口 slots_lamp_mcu_stalling 通过 LAB_000a421c 间接转交，实际处理方法待核。
// 名称：slots_lamp_mcu_stalling
// 地址：0x10617a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::slots_lamp_mcu_stalling(int) */

void __thiscall BaseWidget::slots_lamp_mcu_stalling(BaseWidget *this,int param_1)

{
  (*(code *)&LAB_000a421c)(this,param_1,7);
  return;
}
