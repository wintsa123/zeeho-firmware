// 功能：功能未能确认；可见对 __put_unused_fd 的调用。
// 名称：put_unused_fd
// 地址：0xc04a3ff8
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_unused_fd(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_8;

  uStack_8 = param_4;
  __put_unused_fd(*(undefined4 *)(*(int *)(((uint)&uStack_8 & 0xffffe000) + 0xc) + 0x330),param_1);
  return;
}
