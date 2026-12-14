// 功能：shmem 文件 fcntl：F_ADD_SEALS 调用 shmem_add_seals，F_GET_SEALS 返回当前 seals。
// 名称：shmem_fcntl
// 地址：0xc0473bb8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_fcntl(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0x409) {
    uVar1 = shmem_add_seals(param_1,param_3);
    return uVar1;
  }
  if (param_2 != 0x40a) {
    return 0xffffffea;
  }
  if (*(undefined **)(param_1 + 0x14) == &DAT_c06d1640) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + -0x28);
  }
  else {
    uVar1 = 0xffffffea;
  }
  return uVar1;
}
