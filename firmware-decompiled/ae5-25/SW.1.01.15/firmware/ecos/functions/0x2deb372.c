// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02deb3d8、LAB_ram_02deb3de，根据条件分支处理，读写参数对象字段，使用常量 0x2d0、0xe000、0x3d4。
// 名称：FUN_ram_02deb372
// 地址：0x2deb372
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02deb372(int param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  puVar4 = (uint *)(*(int *)(param_1 + 0x2d0) + param_2 * 4);
  uVar6 = *puVar4 & 0xe000;
  uVar2 = 1;
  if (uVar6 == 0) {
LAB_ram_02deb3d8:
    *(undefined4 *)(param_1 + 0x3d4) = uVar2;
    bVar1 = false;
  }
  else {
    if (uVar6 != 0x2000) {
      if (uVar6 == 0x8000) {
        if (*(int *)(param_1 + 0x9f4) == 0) {
          if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
            *(undefined4 *)(param_1 + 0x3d4) = 2;
            bVar1 = true;
            goto LAB_ram_02deb3de;
          }
        }
        else if (*(int *)(param_1 + 0x9f4) == 1) goto LAB_ram_02deb3ce;
      }
LAB_ram_02deb3d6:
      uVar2 = 5;
      goto LAB_ram_02deb3d8;
    }
    if ((*(int *)(param_1 + 0x9f0) != 0) || ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0)) {
      if (*(int *)(param_1 + 0x9f4) == 0) {
LAB_ram_02deb3ce:
        uVar2 = 2;
        goto LAB_ram_02deb3d8;
      }
      goto LAB_ram_02deb3d6;
    }
    bVar1 = true;
    *(undefined4 *)(param_1 + 0x3d4) = 1;
  }
LAB_ram_02deb3de:
  uVar5 = puVar4[1];
  uVar3 = *puVar4 & 0x1fff;
  if ((uVar5 & 0xe000) != uVar6) {
    return uVar3;
  }
  iVar7 = *(int *)(param_1 + 0x3d4);
  if (uVar6 == 0xe000) {
LAB_ram_02deb406:
    if (iVar7 == 2) goto LAB_ram_02deb40a;
    if (iVar7 != 1) goto LAB_ram_02deb436;
    if (bVar1) goto LAB_ram_02deb426;
    uVar6 = *(uint *)(param_1 + 0x6b8) >> 1;
  }
  else {
    if (iVar7 != 2) {
      if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) goto LAB_ram_02deb426;
      goto LAB_ram_02deb406;
    }
LAB_ram_02deb40a:
    if (bVar1) goto LAB_ram_02deb426;
    uVar6 = *(uint *)(param_1 + 0x6b8);
  }
  if ((uVar6 & 1) == 0) {
LAB_ram_02deb436:
    uVar6 = *(uint *)(*(int *)(param_1 + 0x2d0) + param_2 * 4);
    if ((uVar6 & 0xf000) == 0xf000) {
      uVar3 = (uVar5 & 0x1fff) + (uVar6 & 0xfff) * 0x1fff;
    }
    return uVar3;
  }
LAB_ram_02deb426:
  return (uVar5 & 0x1fff) + uVar3 * 0x1fff;
}
