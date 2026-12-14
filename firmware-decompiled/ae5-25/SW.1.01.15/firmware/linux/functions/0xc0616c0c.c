// 功能：内核态 getsockopt：切换内核地址限制后，SOL_SOCKET 选项调用 sock_getsockopt，其他 level 走 ops->getsockopt，返回结果并恢复限制。
// 名称：kernel_getsockopt
// 地址：0xc0616c0c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_getsockopt(int param_1,int param_2,undefined4 param_3,undefined4 param_4,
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
    sock_getsockopt();
  }
  else {
    auStack_20[0] = param_5;
    (**(code **)(*(int *)(param_1 + 0x18) + 0x34))();
  }
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = uVar1;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
