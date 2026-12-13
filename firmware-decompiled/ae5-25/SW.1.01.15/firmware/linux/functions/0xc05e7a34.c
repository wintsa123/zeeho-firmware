// 功能：功能未能确认；可见对 put_device、kfree 的调用。
// 名称：evdev_free
// 地址：0xc05e7a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void evdev_free(int param_1)

{
  if (*(int *)(param_1 + -0x38) != 0) {
    put_device(*(int *)(param_1 + -0x38) + 0x188);
  }
  kfree(param_1 + -0x48);
  return;
}
