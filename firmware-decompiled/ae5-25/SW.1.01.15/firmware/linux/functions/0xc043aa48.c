// 功能：功能未能确认；可见对 disableIRQinterrupts、__down_interruptible 的调用。
// 名称：down_interruptible
// 地址：0xc043aa48
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_interruptible(int *param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (*param_1 == 0) {
    uVar1 = __down_interruptible();
    return uVar1;
  }
  *param_1 = *param_1 + -1;
  return 0;
}
