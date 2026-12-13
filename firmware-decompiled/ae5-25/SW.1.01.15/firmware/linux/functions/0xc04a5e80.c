// 功能：功能未能确认；可见对 dput、pin_remove 的调用。
// 名称：drop_mountpoint
// 地址：0xc04a5e80
// 组件：Linux
// 反编译器：Ghidra 12.2

void drop_mountpoint(int param_1)

{
  dput(*(undefined4 *)(param_1 + 0x20));
  pin_remove(param_1);
  if (param_1 == 0x94) {
    return;
  }
  if (*(int *)(param_1 + -8) != 0) {
    *(undefined4 *)(param_1 + -8) = 0;
  }
  mntput_no_expire(param_1 + -0xa4);
  return;
}
