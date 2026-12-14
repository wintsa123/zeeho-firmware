// 功能：向 eventfd 累加计数：计算当前计数到 UINT64_MAX 的余量，按 min(输入值, 余量) 关中断更新 64 位计数（饱和不回绕），若等待队列非空则 __wake_up_locked_key 唤醒等待者，返回实际增加的值（64 位）
// 名称：eventfd_signal
// 地址：0xc04bc4ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 eventfd_signal(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  disableIRQinterrupts();
  uVar2 = *(uint *)(param_1 + 0x10);
  piVar1 = (int *)(param_1 + 4);
  uVar4 = ~*(uint *)(param_1 + 0x14);
  bVar5 = uVar4 <= param_4;
  if (param_4 == uVar4) {
    bVar5 = ~uVar2 <= param_3;
  }
  uVar3 = ~uVar2;
  if (!bVar5) {
    uVar3 = param_3;
  }
  if (!bVar5) {
    uVar4 = param_4;
  }
  *(uint *)(param_1 + 0x10) = uVar2 + uVar3;
  *(uint *)(param_1 + 0x14) = uVar4 + *(uint *)(param_1 + 0x14) + (uint)CARRY4(uVar2,uVar3);
  if (piVar1 != (int *)*piVar1) {
    __wake_up_locked_key(piVar1,3,1);
  }
  return CONCAT44(uVar4,uVar3);
}
