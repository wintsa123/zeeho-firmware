// 功能：功能未能确认；可见对 disableIRQinterrupts、input_handle_event 的调用。
// 名称：input_inject_event
// 地址：0xc05e600c
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_inject_event(int param_1,uint param_2)

{
  int iVar1;

  if (0x1f < param_2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (((int)((*(uint *)(iVar1 + 0x18) >> (param_2 & 0xff)) << 0x1f) < 0) &&
     (disableIRQinterrupts(), param_1 == *(int *)(iVar1 + 0x16c) || *(int *)(iVar1 + 0x16c) == 0)) {
    input_handle_event(iVar1);
  }
  return;
}
