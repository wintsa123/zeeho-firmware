// 功能：添加 wait_queue_exclusive。
// 名称：add_wait_queue_exclusive
// 地址：0xc0439f14
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_wait_queue_exclusive(uint param_1,uint *param_2)

{
  undefined4 *puVar1;

  *param_2 = *param_2 | 1;
  disableIRQinterrupts();
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(uint **)(param_1 + 4) = param_2 + 3;
  param_2[3] = param_1;
  param_2[4] = (uint)puVar1;
  *puVar1 = param_2 + 3;
  return;
}
