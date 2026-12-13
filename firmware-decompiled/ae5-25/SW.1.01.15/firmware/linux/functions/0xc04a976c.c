// 功能：功能未能确认；可见对 __kmalloc、mmiocpy 的调用。
// 名称：simple_xattr_alloc
// 地址：0xc04a976c
// 组件：Linux
// 反编译器：Ghidra 12.2

int simple_xattr_alloc(void *param_1,size_t param_2)

{
  int iVar1;

  if (param_2 + 0x10 < 0x10) {
    iVar1 = 0;
  }
  else {
    iVar1 = __kmalloc(param_2 + 0x10,0x24000c0);
    if (iVar1 != 0) {
      *(size_t *)(iVar1 + 0xc) = param_2;
      mmiocpy((void *)(iVar1 + 0x10),param_1,param_2);
    }
  }
  return iVar1;
}
