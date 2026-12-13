// 功能：功能未能确认；可见对 disableIRQinterrupts、__wake_up_common 的调用。
// 名称：__wake_up_sync_key
// 地址：0xc043a104
// 组件：Linux
// 反编译器：Ghidra 12.2

void __wake_up_sync_key(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  disableIRQinterrupts();
  __wake_up_common();
  return;
}
