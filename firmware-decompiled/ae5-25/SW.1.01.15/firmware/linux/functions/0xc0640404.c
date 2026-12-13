// 功能：功能未能确认。
// 名称：blackhole_enqueue
// 地址：0xc0640404
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blackhole_enqueue(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  *param_1 = *param_3;
  *param_3 = param_1;
  *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + 1;
  return 0x20000;
}
