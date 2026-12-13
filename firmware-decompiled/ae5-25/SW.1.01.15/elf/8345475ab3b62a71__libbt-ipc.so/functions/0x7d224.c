// 功能：功能未能确认；可见对 computeBitneed、oneChannelBitAllocation 的调用。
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
