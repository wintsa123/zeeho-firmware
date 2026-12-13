// 功能：功能未能确认；可见对 prb_open_block 的调用。
// 名称：prb_dispatch_next_block
// 地址：0xc06c0aa8
// 组件：Linux
// 反编译器：Ghidra 12.2

int prb_dispatch_next_block(int *param_1,int param_2)

{
  if (*(int *)(*(int *)(*param_1 + (uint)*(ushort *)((int)param_1 + 0xe) * 4) + 8) << 0x1f < 0) {
    *(undefined1 *)(param_1 + 3) = 1;
    *(int *)(param_2 + 0x1d4) = *(int *)(param_2 + 0x1d4) + 1;
    return 0;
  }
  prb_open_block();
  return param_1[0xd];
}
