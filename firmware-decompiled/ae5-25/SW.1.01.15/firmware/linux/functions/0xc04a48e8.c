// 功能：功能未能确认；可见对 __fd_install 的调用。
// 名称：fd_install
// 地址：0xc04a48e8
// 组件：Linux
// 反编译器：Ghidra 12.2

void fd_install(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  undefined1 uStack00000000;

  __fd_install(*(undefined4 *)(*(int *)(((uint)&param_5 & 0xffffe01f) + 0xc) + 0x330),param_1,
               param_2);
  return;
}
