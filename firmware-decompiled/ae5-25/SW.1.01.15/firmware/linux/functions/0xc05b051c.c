// 功能：功能未能确认；NAND的加锁路径（nand_lock），调用 nand_get_device、nand_reset、nand_check_wp_part_0。
// 名称：nand_lock
// 地址：0xc05b051c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
nand_lock(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;

  uVar4 = *(uint *)(param_1 + 0x2a0);
  if (((param_4 | param_6) &
      ~(-1 << (uVar4 & 0xff) | -1 << (uVar4 - 0x20 & 0xff) | 0xffffffffU >> (0x20 - uVar4 & 0xff)))
      != 0 || ((param_3 | param_5) & ~(-1 << (uVar4 & 0xff))) != 0) {
    return 0xffffffea;
  }
  nand_get_device(param_1,0xf);
  uVar4 = *(uint *)(param_1 + 0x2a8);
  uVar2 = param_3 >> (uVar4 & 0xff) | param_4 << (0x20 - uVar4 & 0xff);
  if (-1 < (int)(uVar4 - 0x20)) {
    uVar2 = uVar2 | (int)param_4 >> (uVar4 - 0x20 & 0xff);
  }
  nand_reset(param_1,uVar2);
  (**(code **)(param_1 + 0x254))(param_1,uVar2);
  if ((*(int *)(param_1 + 0x294) << 0x15 < 0) || (iVar1 = nand_check_wp_part_0(param_1), iVar1 == 0)
     ) {
    uVar2 = *(uint *)(param_1 + 0x29c);
    uVar4 = uVar2 - 0x20;
    bVar5 = -1 < (int)uVar4;
    if (bVar5) {
      uVar4 = (int)param_4 >> (uVar4 & 0xff);
    }
    uVar2 = param_3 >> (uVar2 & 0xff) | param_4 << (0x20 - uVar2 & 0xff);
    if (bVar5) {
      uVar2 = uVar2 | uVar4;
    }
    (**(code **)(param_1 + 0x268))(param_1,0x2a,0xffffffff,uVar2 & *(uint *)(param_1 + 0x2b8));
    iVar1 = (**(code **)(param_1 + 0x26c))(param_1,param_1);
    if (-1 < iVar1 << 0x1f) {
      uVar3 = __nand_unlock(param_1,1,param_3,param_4,param_5,param_6,1);
      goto LAB_c05b0606;
    }
  }
  uVar3 = 0xfffffffb;
LAB_c05b0606:
  (**(code **)(param_1 + 0x254))(param_1,0xffffffff);
  nand_release_device(param_1);
  return uVar3;
}
