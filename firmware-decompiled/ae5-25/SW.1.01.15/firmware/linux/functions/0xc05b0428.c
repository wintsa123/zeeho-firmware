// 功能：功能未能确认；NAND的解锁路径（nand_unlock），调用 nand_get_device、nand_reset、nand_check_wp_part_0。
// 名称：nand_unlock
// 地址：0xc05b0428
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nand_unlock(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = *(uint *)(param_1 + 0x2a0);
  if (((param_6 | param_4) &
      ~(-1 << (uVar4 & 0xff) | -1 << (uVar4 - 0x20 & 0xff) | 0xffffffffU >> (0x20 - uVar4 & 0xff)))
      != 0 || ((param_5 | param_3) & ~(-1 << (uVar4 & 0xff))) != 0) {
    return 0xffffffea;
  }
  if (param_6 + param_4 + CARRY4(param_5,param_3) == *(int *)(param_1 + 0xc) &&
      param_5 + param_3 == *(int *)(param_1 + 8)) {
    bVar5 = param_5 < *(uint *)(param_1 + 0x10);
    param_5 = param_5 - *(uint *)(param_1 + 0x10);
    param_6 = param_6 - bVar5;
  }
  nand_get_device(param_1,0x10);
  uVar4 = *(uint *)(param_1 + 0x2a8);
  uVar3 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
  if (-1 < (int)(uVar4 - 0x20)) {
    uVar3 = uVar3 | (int)param_4 >> (uVar4 - 0x20 & 0xff);
  }
  nand_reset(param_1,uVar3);
  (**(code **)(param_1 + 0x254))(param_1,uVar3);
  if ((*(int *)(param_1 + 0x294) << 0x15 < 0) || (iVar1 = nand_check_wp_part_0(param_1), iVar1 == 0)
     ) {
    uVar2 = __nand_unlock(param_1,0,param_3,param_4,param_5,param_6,0);
  }
  else {
    uVar2 = 0xfffffffb;
  }
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  nand_release_device(param_1);
  return uVar2;
}
