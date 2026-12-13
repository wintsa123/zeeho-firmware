// 功能：功能未能确认；可见对 __kmalloc 的调用。
// 名称：framebuffer_alloc
// 地址：0xc054b938
// 组件：Linux
// 反编译器：Ghidra 12.2

void framebuffer_alloc(int param_1,undefined4 param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = __kmalloc(0x250,0x24080c0);
    if (iVar1 == 0) {
      return;
    }
  }
  else {
    iVar1 = __kmalloc(param_1 + 0x254,0x24080c0);
    if (iVar1 == 0) {
      return;
    }
    *(int *)(iVar1 + 0x244) = iVar1 + 0x254;
  }
  *(undefined4 *)(iVar1 + 0x224) = param_2;
  return;
}
