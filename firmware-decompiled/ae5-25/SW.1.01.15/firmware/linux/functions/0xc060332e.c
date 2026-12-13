// 功能：功能未能确认；可见对 __aeabi_uidivmod、do_blocks 的调用。
// 名称：sp_ahash_export
// 地址：0xc060332e
// 组件：Linux
// 反编译器：Ghidra 12.2

int sp_ahash_export(int param_1,undefined4 *param_2)

{
  int iVar1;
  size_t extraout_r1;
  int iVar2;
  undefined4 uVar3;
  size_t sStack_10;
  int iStack_c;

  iVar2 = *(int *)(param_1 + 0x10);
  __aeabi_uidivmod(*(undefined4 *)(iVar2 + 0x6c),*(undefined4 *)(iVar2 + 0x94));
  iStack_c = *(int *)(iVar2 + 0x6c) - extraout_r1;
  sStack_10 = extraout_r1;
  if ((extraout_r1 == 0) && (iStack_c != 0)) {
    sStack_10 = *(size_t *)(iVar2 + 0x94);
    iStack_c = iStack_c - *(int *)(iVar2 + 0x94);
  }
  if (iStack_c != 0) {
    iVar1 = do_blocks(iVar2 + 0x40,iStack_c);
    if (iVar1 != 0) {
      return iVar1;
    }
    mmiocpy(*(void **)(iVar2 + 0x60),(void *)(iStack_c + *(int *)(iVar2 + 0x60)),sStack_10);
    *(int *)(iVar2 + 0x6c) = *(int *)(iVar2 + 0x6c) - iStack_c;
  }
  uVar3 = *(undefined4 *)(iVar2 + 0x9c);
  *param_2 = *(undefined4 *)(iVar2 + 0x98);
  param_2[1] = uVar3;
  param_2[2] = sStack_10;
  param_2[3] = *(undefined4 *)(iVar2 + 0x84);
  mmiocpy(param_2 + 4,*(void **)(iVar2 + 0x60),param_2[2]);
  mmiocpy(param_2 + 0x28,*(void **)(iVar2 + 0x7c),param_2[3]);
  return 0;
}
