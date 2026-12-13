// 功能：移除 conflicting_framebuffers。
// 名称：remove_conflicting_framebuffers
// 地址：0xc054ae20
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 remove_conflicting_framebuffers(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c081d4fc);
  uVar1 = do_remove_conflicting_framebuffers(param_1,param_2,param_3);
  mutex_unlock(&DAT_c081d4fc);
  return uVar1;
}
