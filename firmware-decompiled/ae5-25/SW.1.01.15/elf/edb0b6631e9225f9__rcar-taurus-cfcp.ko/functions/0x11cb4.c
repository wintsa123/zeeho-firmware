// 功能：功能未能确认；可见对 key_handle 的调用。
// 名称：is_filter
// 地址：0x11cb4
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void is_filter(int param_1)

{
  uint local_18;

  local_18 = *(uint *)(param_1 + 6) & 0xffffff0f;
  if (local_18 == 0x10103) {
    key_handle(param_1 + 0xc,*(undefined2 *)(param_1 + 10));
  }
  return;
}
