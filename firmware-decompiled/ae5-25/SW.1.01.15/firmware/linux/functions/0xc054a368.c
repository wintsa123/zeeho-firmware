// 功能：解绑帧缓冲：先调用 __unlink_framebuffer 注销其字符设备节点，若成功（返回 0）再调用 unbind_console 广播控制台解绑事件；返回 __unlink_framebuffer 的结果。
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
