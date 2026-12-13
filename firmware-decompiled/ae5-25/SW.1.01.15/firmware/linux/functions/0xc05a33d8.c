// 功能：功能未能确认；可见对 sr_set_blocklength 的调用。
// 名称：sr_release
// 地址：0xc05a33d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void sr_release(int param_1)

{
  if (*(uint *)(*(int *)(*(int *)(param_1 + 0x10) + 8) + 0x5c) < 0x801) {
    return;
  }
  sr_set_blocklength(*(int *)(param_1 + 0x10),0x800);
  return;
}
