// 功能：添加 device_randomness。
// 名称：add_device_randomness
// 地址：0xc056844c
// 组件：Linux
// 反编译器：Ghidra 12.2

void add_device_randomness(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uStack_14;

  iVar1 = read_current_timer(&uStack_14);
  if (iVar1 != 0) {
    uStack_14 = 0;
  }
  uStack_14 = uStack_14 ^ 0xffff8ad0;
  disableIRQinterrupts();
  _mix_pool_bytes(&DAT_c0820ea0,param_1,param_2);
  _mix_pool_bytes(&DAT_c0820ea0,&uStack_14,4);
  return;
}
