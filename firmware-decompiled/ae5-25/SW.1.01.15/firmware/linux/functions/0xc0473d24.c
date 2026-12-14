// 功能：内核内部创建 shmem 后备文件：直接调用 __shmem_file_setup 并设置内核名称。
// 名称：shmem_kernel_file_setup
// 地址：0xc0473d24
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint shmem_kernel_file_setup(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint uVar1;
  bool bVar2;

  uVar1 = _DAT_c08423a4;
  if (_DAT_c08423a4 < 0xfffff001) {
    bVar2 = param_4 < 0x1000;
    if (param_4 == 0xfff) {
      bVar2 = param_3 < 0xfffff001;
    }
    if (bVar2) {
      uVar1 = __shmem_file_setup_part_0();
    }
    else {
      uVar1 = 0xffffffea;
    }
  }
  return uVar1;
}
