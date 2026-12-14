// 功能：以强制方式应用新的显示变量：先置 var->activate |= 0x80（FB_ACTIVATE_FORCE），加 console_lock 并置位 fb_info 标志 0x10000（FBINFO_MISC_USEREVENT），调用 fb_set_var 应用参数，随后清除该标志并 console_unlock，返回 fb_set_var 的结果。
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
