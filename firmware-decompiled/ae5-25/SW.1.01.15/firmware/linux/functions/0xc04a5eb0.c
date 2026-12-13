// 功能：创建 mnt_ns。
// 名称：create_mnt_ns
// 地址：0xc04a5eb0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint create_mnt_ns(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = alloc_mnt_ns(&DAT_c0808774);
  if (uVar1 < 0xfffff001) {
    *(uint *)(param_1 + 100) = uVar1;
    *(int *)(uVar1 + 0x10) = param_1 + -0x10;
    *(int *)(uVar1 + 0x40) = *(int *)(uVar1 + 0x40) + 1;
    iVar2 = *(int *)(uVar1 + 0x14);
    *(int *)(iVar2 + 4) = param_1 + 0x38;
    *(int *)(param_1 + 0x38) = iVar2;
    *(int **)(param_1 + 0x3c) = (int *)(uVar1 + 0x14);
    *(int *)(uVar1 + 0x14) = param_1 + 0x38;
  }
  else if (param_1 != 0) {
    if (*(int *)(param_1 + 0x8c) != 0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
    }
    mntput_no_expire(param_1 + -0x10);
  }
  return uVar1;
}
