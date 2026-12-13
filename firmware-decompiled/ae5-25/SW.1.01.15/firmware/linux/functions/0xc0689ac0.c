// 功能：功能未能确认；可见将 param_1 写入 param_1 偏移 4 处的操作。
// 名称：xfrm_policy_walk_init
// 地址：0xc0689ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm_policy_walk_init(int param_1,undefined1 param_2)

{
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  *(undefined1 *)(param_1 + 0xc) = param_2;
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}
