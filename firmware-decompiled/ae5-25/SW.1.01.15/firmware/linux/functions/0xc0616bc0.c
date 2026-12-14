// 功能：内核态 setsockopt：临时把地址限制切到内核空间，SOL_SOCKET 层选项直接调用 sock_setsockopt，其他 level 调用 ops->setsockopt，最后恢复地址限制。
// 名称：kernel_setsockopt
// 地址：0xc0616bc0
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_setsockopt(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
                      undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 auStack_20 [3];

  uVar1 = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8);
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  if (param_2 == 1) {
    auStack_20[0] = param_5;
    sock_setsockopt();
  }
  else {
    auStack_20[0] = param_5;
    (**(code **)(*(int *)(param_1 + 0x18) + 0x30))();
  }
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = uVar1;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
