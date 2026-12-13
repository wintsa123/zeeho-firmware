// 功能：功能未能确认；可见对 mntput_no_expire 的调用。
// 名称：mntput
// 地址：0xc04a5e68
// 组件：Linux
// 反编译器：Ghidra 12.2

void mntput(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(param_1 + 0x8c) = 0;
  }
  mntput_no_expire(param_1 + -0x10);
  return;
}
