// 功能：功能未能确认；可见对 disableIRQinterrupts、swake_up_locked_part_0 的调用。
// 名称：swake_up
// 地址：0xc043a450
// 组件：Linux
// 反编译器：Ghidra 12.2

void swake_up(int *param_1)

{
  disableIRQinterrupts();
  if (param_1 != (int *)*param_1) {
    swake_up_locked_part_0();
  }
  return;
}
