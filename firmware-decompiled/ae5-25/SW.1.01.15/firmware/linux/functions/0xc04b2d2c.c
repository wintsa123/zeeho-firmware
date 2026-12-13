// 功能：设置 blocksize。
// 名称：set_blocksize
// 地址：0xc04b2d2c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 set_blocksize(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;

  if (0xe00 < param_2 - 0x200) {
    return 0xffffffea;
  }
  if (((param_2 - 1 & param_2) != 0) ||
     (((iVar1 = *(int *)(*(int *)(param_1 + 0x48) + 0x20c), iVar1 != 0 &&
       (uVar2 = *(uint *)(iVar1 + 0x314), uVar2 != 0)) && (param_2 < uVar2)))) {
    return 0xffffffea;
  }
  if (param_2 != *(uint *)(param_1 + 0x38)) {
    if (param_1 != 0) {
      filemap_write_and_wait(*(undefined4 *)(*(int *)(param_1 + 8) + 0x20));
    }
    iVar1 = 8;
    *(uint *)(param_1 + 0x38) = param_2;
    do {
      param_2 = param_2 >> 1;
      iVar1 = iVar1 + 1;
    } while (0x100 < param_2);
    *(int *)(*(int *)(param_1 + 8) + 0x54) = iVar1;
    kill_bdev(param_1);
  }
  return 0;
}
