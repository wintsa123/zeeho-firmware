// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df250c、FUN_ram_02df28e2、FUN_ram_02df324e、FUN_ram_02defcae、FUN_ram_02defd68，操作全局量 LAB_ram_02df3df6、LAB_ram_02df3e42，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02df3d34
// 地址：0x2df3d34
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02df3d34(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  if ((param_2 == *(int *)(param_1 + 0x9f4)) || (*(char *)(param_1 + 0xaf0) == '\0')) {
    *(int *)(param_1 + 0x68) = param_2;
    *(int *)(param_1 + 0x74) = param_2;
    iVar1 = FUN_ram_02df250c(param_1);
    return iVar1;
  }
  *(int *)(param_1 + 0x9f4) = param_2;
  *(int *)(param_1 + 0x9e0) = param_2;
  if (param_3 == 0) {
    *(undefined4 *)(param_1 + 0x370) = 0;
  }
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined4 *)(param_1 + 0x38c) = 0;
  *(undefined4 *)(param_1 + 0x414) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  *(undefined4 *)(param_1 + 0x4a8) = 0;
  *(undefined4 *)(param_1 + 0x4b0) = 0;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(undefined4 *)(param_1 + 0x4b8) = 0;
  *(undefined4 *)(param_1 + 0x4bc) = 0;
  *(undefined4 *)(param_1 + 0x4c0) = 0;
  *(undefined4 *)(param_1 + 0x4c8) = 0;
  *(undefined4 *)(param_1 + 0x4cc) = 0;
  if (param_2 == 1) {
    *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x418);
    uVar2 = *(undefined4 *)(param_1 + 0x41c);
LAB_ram_02df3df6:
    *(undefined4 *)(param_1 + 0x414) = uVar2;
  }
  else {
    if (param_2 == 0) {
      *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x420);
      uVar2 = *(undefined4 *)(param_1 + 0x424);
      goto LAB_ram_02df3df6;
    }
    if (((1 < param_2) && (2 < *(uint *)(param_1 + 0x9bc))) &&
       ((**(byte **)(param_1 + 0x80) >> 4 & 1) != 0)) {
      iVar1 = FUN_ram_02df28e2(param_1);
      if (iVar1 == 2) {
        return 2;
      }
      *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x428);
      *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x42c);
      iVar1 = FUN_ram_02df324e(param_1);
      if (iVar1 == 2) {
        return -0x25;
      }
    }
  }
  *(int *)(param_1 + 0x9e0) = param_2;
  if (((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) &&
     (*(int *)(*(int *)(param_1 + 0x994) + 0x38) == 0)) {
    if (param_2 == 0) {
      iVar1 = FUN_ram_02defcae(param_1);
    }
    else {
      if (param_2 != 1) goto LAB_ram_02df3e42;
      iVar1 = FUN_ram_02defd68(param_1);
    }
    if (iVar1 == 2) {
      return 2;
    }
  }
LAB_ram_02df3e42:
  iVar1 = *(int *)(param_1 + 0x158);
  iVar4 = *(int *)(param_1 + 0x15c);
  *(int *)(param_1 + 0x388) = iVar1;
  *(int *)(param_1 + 0x170) = iVar1;
  uVar3 = *(uint *)(param_1 + 0x168) - iVar1;
  *(uint *)(param_1 + 0x160) = uVar3;
  *(int *)(param_1 + 0x38c) = iVar4;
  *(int *)(param_1 + 0x174) = iVar4;
  *(uint *)(param_1 + 0x164) =
       (*(int *)(param_1 + 0x16c) - iVar4) - (uint)(*(uint *)(param_1 + 0x168) < uVar3);
  if (((*(uint *)(param_1 + 0x58) & 1) == 0) || ((*(uint *)(param_1 + 0x4c) & 0x4000) != 0)) {
    return 1;
  }
  *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
  iVar1 = FUN_ram_02df3d34(param_1,param_2,param_3);
  if (iVar1 == 1) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x10;
    return 1;
  }
  if (iVar1 == 0x16) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    return 0x16;
  }
  return iVar1;
}
