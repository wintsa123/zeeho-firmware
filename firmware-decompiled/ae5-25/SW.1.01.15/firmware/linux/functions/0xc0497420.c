// 功能：管道 poll 回调：根据文件读写端与 pipe 的缓冲区状态、写者/读者计数返回 EPOLLIN/EPOLLOUT/EPOLLHUP，并调用 poll_table 注册等待
// 名称：pipe_poll
// 地址：0xc0497420
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pipe_poll(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x78);
  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0 && iVar2 != -0xc)) {
    (*(code *)*param_2)();
  }
  uVar1 = 0;
  if ((*(uint *)(param_1 + 0x20) & 1) != 0) {
    if ((int)*(uint *)(iVar2 + 0x14) < 1) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x41;
    }
    if ((*(int *)(iVar2 + 0x24) == 0) &&
       (*(int *)(param_1 + 0x74) != 0 || *(int *)(param_1 + 0x70) != *(int *)(iVar2 + 0x34))) {
      uVar1 = uVar1 | 0x10;
    }
  }
  if ((int)(*(uint *)(param_1 + 0x20) << 0x1e) < 0) {
    if (*(uint *)(iVar2 + 0x14) < *(uint *)(iVar2 + 0x1c)) {
      uVar1 = uVar1 | 0x104;
    }
    if (*(int *)(iVar2 + 0x20) == 0) {
      uVar1 = uVar1 | 8;
    }
  }
  return uVar1;
}
