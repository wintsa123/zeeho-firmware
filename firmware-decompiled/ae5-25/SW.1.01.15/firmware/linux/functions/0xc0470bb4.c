// 功能：功能未能确认；可见对 touch_atime 的调用。
// 名称：shmem_mmap
// 地址：0xc0470bb4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 shmem_mmap(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x1c) << 0xd < 0) {
    *(undefined **)(param_2 + 0x48) = &DAT_c06d16b8;
    return 0;
  }
  touch_atime(param_1 + 8);
  *(undefined **)(param_2 + 0x48) = &DAT_c06d16b8;
  return 0;
}
