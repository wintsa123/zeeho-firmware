// 功能：功能未能确认；可见对 mmiocpy 的调用。
// 名称：sp_ahash_import
// 地址：0xc0603428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_ahash_import(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = param_2[1];
  *(undefined4 *)(iVar1 + 0x98) = *param_2;
  *(undefined4 *)(iVar1 + 0x9c) = uVar2;
  *(undefined4 *)(iVar1 + 0x6c) = param_2[2];
  mmiocpy(*(void **)(iVar1 + 0x60),param_2 + 4,param_2[2]);
  mmiocpy(*(void **)(iVar1 + 0x7c),param_2 + 0x28,*(size_t *)(iVar1 + 0x84));
  return 0;
}
