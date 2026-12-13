// 功能：通过过程链接表转发对 BaseWidget::auto_power_off 的调用。
// 名称：auto_power_off
// 地址：0x475fc
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall BaseWidget::auto_power_off(BaseWidget *this,int param_1)

{
  auto_power_off(this,param_1);
  return;
}
