// 功能：功能未能确认；可见对 copy_fs_struct、free_fs_struct 的调用。
// 名称：unshare_fs_struct
// 地址：0xc04ae950
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unshare_fs_struct(void)

{
  int iVar1;
  undefined4 in_r3;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_10;

  piVar4 = *(int **)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x32c);
  uStack_10 = in_r3;
  iVar1 = copy_fs_struct(piVar4);
  if (iVar1 == 0) {
    uVar3 = 0xfffffff4;
  }
  else {
    iVar2 = *piVar4;
    *piVar4 = iVar2 + -1;
    *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x32c) = iVar1;
    if (iVar2 + -1 == 0) {
      free_fs_struct(piVar4);
      return 0;
    }
    uVar3 = 0;
  }
  return uVar3;
}
