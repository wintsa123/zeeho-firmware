// 功能：添加 wait_queue。
// 名称：add_wait_queue
// 地址：0xc0439eec
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_wait_queue(uint *param_1,uint *param_2)

{
  uint uVar1;

  *param_2 = *param_2 & 0xfffffffe;
  disableIRQinterrupts();
  uVar1 = *param_1;
  *(uint **)(uVar1 + 4) = param_2 + 3;
  param_2[3] = uVar1;
  param_2[4] = (uint)param_1;
  *param_1 = (uint)(param_2 + 3);
  return;
}
