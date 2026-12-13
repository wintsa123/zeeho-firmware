// 功能：功能未能确认；可见对 disableIRQinterrupts、__down_killable 的调用。
// 名称：down_killable
// 地址：0xc043aa6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 down_killable(int *param_1)

{
  undefined4 uVar1;

  disableIRQinterrupts();
  if (*param_1 == 0) {
    uVar1 = __down_killable();
    return uVar1;
  }
  *param_1 = *param_1 + -1;
  return 0;
}
