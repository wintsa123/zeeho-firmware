// 功能：功能未能确认；可见对 __shmem_file_setup_part_0、fput 的调用。
// 名称：shmem_zero_setup
// 地址：0xc0473d68
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint shmem_zero_setup(int *param_1)

{
  uint uVar1;

  uVar1 = _DAT_c08423a4;
  if (_DAT_c08423a4 < 0xfffff001) {
    uVar1 = __shmem_file_setup_part_0("dev/zero",*param_1,param_1[1] - *param_1,0,param_1[10],0x200)
    ;
    if (uVar1 < 0xfffff001) {
      if (param_1[0x14] != 0) {
        fput();
      }
      param_1[0x14] = uVar1;
      param_1[0x12] = (int)&DAT_c06d16b8;
      return 0;
    }
  }
  return uVar1;
}
