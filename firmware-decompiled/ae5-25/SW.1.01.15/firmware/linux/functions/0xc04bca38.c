// 功能：功能未能确认；可见对 eventfd_ctx_get 的调用。
// 名称：eventfd_ctx_fileget
// 地址：0xc04bca38
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 eventfd_ctx_fileget(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x14) == &DAT_c06d3af0) {
    uVar1 = eventfd_ctx_get(*(undefined4 *)(param_1 + 0x78));
    return uVar1;
  }
  return 0xffffffea;
}
