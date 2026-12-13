// 功能：功能未能确认；可见将 0 写入 param_1 偏移 4 处的操作。
// 名称：de_state_init
// 地址：0x628fc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void de_state_init(undefined1 *param_1)

{
  *param_1 = 1;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
