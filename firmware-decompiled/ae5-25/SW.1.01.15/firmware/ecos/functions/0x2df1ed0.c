// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df1d82、FUN_ram_02df1c34、FUN_ram_02deb456、FUN_ram_02deeee0、FUN_ram_02deb514，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02df1ed0
// 地址：0x2df1ed0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df1ed0(int param_1,uint *param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x388) = *(undefined4 *)(param_1 + 0x170);
  *(undefined4 *)(param_1 + 0x38c) = *(undefined4 *)(param_1 + 0x174);
  if ((((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) && (iVar1 = FUN_ram_02df1d82(), iVar1 == 2))
     || (((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0 &&
         (iVar1 = FUN_ram_02df1c34(param_1), iVar1 == 2)))) {
    return 2;
  }
  if (**(int **)(param_1 + 0xc4) == 0) {
    if ((*(uint *)(param_1 + 0x6b8) & 1) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x990) + 0x38) == 0) {
        FUN_ram_02deb456(param_1);
        iVar1 = FUN_ram_02deeee0(param_1,3,0);
        if (iVar1 == 2) {
          return 2;
        }
      }
      *(undefined4 *)(param_1 + 0x5e4) = 1;
    }
    if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
      if (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0) {
        FUN_ram_02deb514(param_1);
        iVar1 = FUN_ram_02deeee0(param_1,0x13,0);
        if (iVar1 == 2) {
          return 2;
        }
      }
      *(undefined4 *)(param_1 + 0x5c0) = 1;
    }
  }
  *param_2 = *(uint *)(param_1 + 0x18) & 0xffffffe0;
  param_2[1] = *(uint *)(param_1 + 0x1c);
  *(uint *)(param_1 + 0xa60) = *(uint *)(param_1 + 0x18) & 0x1f;
  *(undefined4 *)(param_1 + 0xa64) = 0;
  return 0;
}
