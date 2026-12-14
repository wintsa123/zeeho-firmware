// 功能：执行 SBC 单声道位分配：计算 bitneed 后调用 oneChannelBitAllocation 分配各子带位数。
// 名称：monoBitAllocation
// 地址：0x7d224
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void monoBitAllocation(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined1 auStack_18 [8];

  local_1c = 0;
  uVar1 = computeBitneed(param_1,auStack_18,0,&local_1c);
  oneChannelBitAllocation(param_1,auStack_18,0,uVar1);
  return;
}
