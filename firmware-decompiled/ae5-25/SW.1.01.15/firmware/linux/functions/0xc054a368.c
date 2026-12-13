// 功能：功能未能确认；可见对 __unlink_framebuffer、unbind_console 的调用。
// 名称：unlink_framebuffer
// 地址：0xc054a368
// 组件：Linux
// 反编译器：Ghidra 12.2

int unlink_framebuffer(undefined4 param_1)

{
  int iVar1;

  iVar1 = __unlink_framebuffer();
  if (iVar1 == 0) {
    unbind_console(param_1);
  }
  return iVar1;
}
