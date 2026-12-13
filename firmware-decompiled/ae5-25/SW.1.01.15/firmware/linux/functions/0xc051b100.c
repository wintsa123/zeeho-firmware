// 功能：功能未能确认；块设备的初始化路径（blk_init_allocated_queue），调用 blk_alloc_flush_queue、blk_init_rl、blk_queue_make_request。
// 名称：blk_init_allocated_queue
// 地址：0xc051b100
// 组件：Linux
// 反编译器：Ghidra 12.2

int blk_init_allocated_queue(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = blk_alloc_flush_queue(param_1,0xffffffff,0);
  *(int *)(param_1 + 0x350) = iVar1;
  if (iVar1 == 0) {
    return 0;
  }
  iVar1 = blk_init_rl(param_1 + 0x1c,param_1,0x24000c0);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x4c) = param_2;
    *(uint *)(param_1 + 0x204) = *(uint *)(param_1 + 0x204) | 0x12a00;
    *(undefined4 *)(param_1 + 0x54) = 0;
    *(undefined4 *)(param_1 + 0x58) = 0;
    *(undefined4 *)(param_1 + 0x2cc) = 0xc052013d;
    *(undefined4 *)(param_1 + 0x2c0) = 0xffffffe0;
    *(int *)(param_1 + 0x2c4) = param_1 + 0x2c4;
    *(int *)(param_1 + 0x2c8) = param_1 + 0x2c4;
    if (param_3 != 0) {
      *(int *)(param_1 + 0x210) = param_3;
    }
    iVar2 = param_1 + 0x38c;
    blk_queue_make_request(param_1,0xc051c485);
    *(undefined4 *)(param_1 + 0x348) = 0x7fffffff;
    mutex_lock(iVar2);
    iVar1 = elevator_init(param_1,0);
    if (iVar1 == 0) {
      mutex_unlock(iVar2);
      return param_1;
    }
    mutex_unlock(iVar2);
  }
  blk_free_flush_queue(*(undefined4 *)(param_1 + 0x350));
  *(undefined4 *)(param_1 + 0x350) = 0;
  return 0;
}
