// 功能：功能未能确认；可见对 console_lock、fb_set_var 的调用。
// 名称：activate
// 地址：0xc054bb1c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 activate(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  uint uVar2;

  *(uint *)(param_2 + 0x54) = *(uint *)(param_2 + 0x54) | 0x80;
  console_lock();
  uVar2 = *(uint *)(param_1 + 8) | 0x10000;
  *(uint *)(param_1 + 8) = uVar2;
  uVar1 = fb_set_var(param_1,param_2,extraout_r2,uVar2,param_4);
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xfffeffff;
  console_unlock();
  return uVar1;
}
