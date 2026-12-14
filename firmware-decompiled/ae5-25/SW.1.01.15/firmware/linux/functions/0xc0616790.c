// 功能：内核接收消息封装：用 iov_iter_kvec 构造内核 iovec 迭代器，临时切到内核地址限制后调用 sockets 的 recvmsg，返回结果并恢复地址限制。
// 名称：kernel_recvmsg
// 地址：0xc0616790
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernel_recvmsg(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                   ,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 auStack_20 [2];

  uVar1 = *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8);
  auStack_20[0] = param_5;
  iov_iter_kvec(param_2 + 8,2);
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = 0;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  (**(code **)(*(int *)(param_1 + 0x18) + 0x3c))
            (param_1,param_2,*(undefined4 *)(param_2 + 0x10),param_6);
  *(undefined4 *)(((uint)auStack_20 & 0xffffe000) + 8) = uVar1;
  DataSynchronizationBarrier(7);
  InstructionSynchronizationBarrier(0xf);
  return;
}
