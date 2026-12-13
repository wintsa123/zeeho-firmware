// 功能：功能未能确认；可见对 iounmap、release_resource 的调用。
// 名称：chunkmem_unmap
// 地址：0xc041cf90
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void chunkmem_unmap(void)

{
  int *piVar1;
  int iVar2;

  if (_DAT_c08362c8 == 0) {
    return;
  }
  iVar2 = _DAT_c08362c4 + 0x10;
  while ((*(int *)(iVar2 + -0x10) != 0 && (*(int *)(iVar2 + -8) != 0))) {
    iounmap();
    piVar1 = (int *)(iVar2 + -4);
    iVar2 = iVar2 + 0x10;
    if (*piVar1 != 0) {
      release_resource();
    }
  }
  return;
}
