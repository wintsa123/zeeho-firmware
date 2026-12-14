// 功能：切换 loop 设备的 backing 文件：冻结队列、替换文件与块大小/偏移，重新评估直接 IO 并解冻。
// 名称：loop_switch
// 地址：0xc0590f04
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 loop_switch(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 *puVar4;

  blk_mq_freeze_queue(*(undefined4 *)(param_1 + 0x120));
  if (param_2 != 0) {
    puVar4 = *(undefined4 **)(param_2 + 0x8c);
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x8c) + 0x34) =
         *(undefined4 *)(param_1 + 0xe8);
    *(int *)(param_1 + 0xd8) = param_2;
    if ((*(ushort *)*puVar4 & 0xf000) == 0x6000) {
      uVar1 = *(undefined4 *)(*(int *)((ushort *)*puVar4 + 0x88) + 0x38);
    }
    else {
      uVar1 = 0x1000;
    }
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
    uVar2 = puVar4[0xd];
    *(uint *)(param_1 + 0xe8) = uVar2;
    puVar4[0xd] = uVar2 & 0xffffff3f;
    uVar3 = *(ushort *)(*(int *)(param_1 + 0xd8) + 0x1e) & 1;
    __loop_update_dio(param_1,*(byte *)(param_1 + 0x11c) | uVar3,uVar2,uVar3,param_4);
  }
  blk_mq_unfreeze_queue(*(undefined4 *)(param_1 + 0x120));
  return 0;
}
