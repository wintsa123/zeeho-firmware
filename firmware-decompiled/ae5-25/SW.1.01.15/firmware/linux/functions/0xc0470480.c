// 功能：功能未能确认。
// 名称：shmem_get_seals
// 地址：0xc0470480
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_get_seals(int param_1)

{
  undefined4 uVar1;

  if (*(undefined **)(param_1 + 0x14) == &DAT_c06d1640) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
