// 功能：功能未能确认；可见对 close 的调用。
// 名称：nl_close
// 地址：0x1ca98
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_close(int param_1)

{
  if (-1 < *(int *)(param_1 + 0x18)) {
    close(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}
