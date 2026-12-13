// 功能：功能未能确认。
// 名称：persist_enabled_on_companion
// 地址：0x101a8
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

bool persist_enabled_on_companion(int param_1)

{
  if ((*(int *)(param_1 + 0x26c) == 0) && ((int)((uint)*(byte *)(param_1 + 0x250) << 0x1e) < 0)) {
    return *(uint *)(*(int *)(*(int *)(param_1 + 0x34) + 0x34) + 0x1c) < 3;
  }
  return false;
}
