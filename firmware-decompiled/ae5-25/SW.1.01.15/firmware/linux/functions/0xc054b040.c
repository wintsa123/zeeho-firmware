// 功能：注销 framebuffer。
// 名称：unregister_framebuffer
// 地址：0xc054b040
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unregister_framebuffer(undefined4 param_1)

{
  undefined4 uVar1;

  mutex_lock(&DAT_c081d4fc);
  uVar1 = do_unregister_framebuffer(param_1);
  mutex_unlock(&DAT_c081d4fc);
  return uVar1;
}
