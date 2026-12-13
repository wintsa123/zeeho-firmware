// 功能：功能未能确认；可见对 disableIRQinterrupts、__up 的调用。
// 名称：up
// 地址：0xc043aab4
// 组件：Linux
// 反编译器：Ghidra 12.2

void up(int *param_1)

{
  disableIRQinterrupts();
  if (param_1 + 1 == (int *)param_1[1]) {
    *param_1 = *param_1 + 1;
    return;
  }
  __up();
  return;
}
