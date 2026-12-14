// 功能：CPU 下线通知回调：清除 hctx ctx_map 中该 CPU 对应软件队列的 pending 位，并调用 blk_mq_run_hw_queue 处理未完成派发。
// 名称：blk_mq_hctx_notify_dead
// 地址：0xc0522260
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 blk_mq_hctx_notify_dead(undefined4 param_1,int param_2)

{
  undefined1 **ppuVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puStack_18;
  int *piStack_14;

  piStack_14 = (int *)&puStack_18;
  puStack_18 = (undefined1 *)&puStack_18;
  if (param_2 != 0) {
    param_2 = param_2 + -0xb8;
  }
  piVar3 = *(int **)(*(int *)(param_2 + 0x2c) + 0x74);
  ppuVar1 = &puStack_18;
  if (piVar3 != (int *)*piVar3) {
    puStack_18 = (undefined1 *)&puStack_18;
    if (piVar3 != (int *)*piVar3) {
      puStack_18 = (undefined1 *)*piVar3;
      piStack_14 = (int *)piVar3[1];
      *(undefined1 ***)(puStack_18 + 4) = &puStack_18;
      *piStack_14 = (int)&puStack_18;
      *piVar3 = (int)piVar3;
      piVar3[1] = (int)piVar3;
    }
    _clear_bit(piVar3[3] & ~(-1 << (*(uint *)(param_2 + 0x3c) & 0xff)),
               *(int *)(param_2 + 0x44) +
               ((uint)piVar3[3] >> (*(uint *)(param_2 + 0x3c) & 0xff)) * 8);
    ppuVar1 = (undefined1 **)piStack_14;
  }
  piStack_14 = (int *)ppuVar1;
  if (&puStack_18 != (undefined1 **)puStack_18) {
    if (&puStack_18 != (undefined1 **)puStack_18) {
      puVar2 = *(undefined4 **)(param_2 + 4);
      *(undefined4 **)(puStack_18 + 4) = puVar2;
      *puVar2 = puStack_18;
      *piStack_14 = param_2;
      *(int **)(param_2 + 4) = piStack_14;
      puStack_18 = (undefined1 *)&puStack_18;
      piStack_14 = (int *)&puStack_18;
    }
    blk_mq_run_hw_queue(param_2,1);
  }
  return 0;
}
