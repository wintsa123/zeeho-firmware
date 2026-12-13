// 功能：功能未能确认；可见将 5 写入 param_1 偏移 8 处的操作。
// 名称：xfrm_state_walk_init
// 地址：0xc068d69c
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_state_walk_init(int param_1,undefined1 param_2,undefined4 param_3)

{
  *(int *)param_1 = param_1;
  *(undefined1 *)(param_1 + 8) = 5;
  *(int *)(param_1 + 4) = param_1;
  *(undefined1 *)(param_1 + 10) = param_2;
  *(undefined4 *)(param_1 + 0x10) = param_3;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}
