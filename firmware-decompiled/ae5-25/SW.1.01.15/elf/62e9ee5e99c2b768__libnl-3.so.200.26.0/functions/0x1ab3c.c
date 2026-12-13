// 功能：将 param_2 写入 param_1 偏移 0x68 处的字段。
// 名称：nl_cb_overwrite_send
// 地址：0x1ab3c
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

void nl_cb_overwrite_send(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x68) = param_2;
  return;
}
