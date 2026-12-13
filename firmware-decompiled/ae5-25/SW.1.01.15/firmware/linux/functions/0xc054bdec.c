// 功能：功能未能确认；可见对 kfree 的调用。
// 名称：framebuffer_release
// 地址：0xc054bdec
// 组件：Linux
// 反编译器：Ghidra 12.2

void framebuffer_release(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  kfree(*(undefined4 *)(param_1 + 0x248));
  kfree(param_1);
  return;
}
