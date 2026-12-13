// 功能：功能未能确认。
// 名称：nl_cb_get
// 地址：0x1a9a4
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cb_get(int param_1)

{
  *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
  return;
}
