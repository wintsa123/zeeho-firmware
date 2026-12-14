// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_ram_02deb8c6、LAB_ram_02deb8c2，根据条件分支处理，读写参数对象字段，使用常量 0x370、0x2d0、0xe000。
// 名称：FUN_ram_02deb86c
// 地址：0x2deb86c
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02deb86c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  iVar2 = *(int *)(param_1 + 0x370);
  puVar3 = (uint *)(*(int *)(param_1 + 0x2d0) + iVar2 * 4);
  uVar4 = *puVar3 & 0xe000;
  if (uVar4 == 0x6000) {
LAB_ram_02deb8c6:
    uVar1 = 3;
  }
  else if (uVar4 < 0x6001) {
    if (uVar4 == 0x2000) {
LAB_ram_02deb8c2:
      uVar1 = 2;
    }
    else {
      if (uVar4 == 0x4000) goto LAB_ram_02deb8c6;
      uVar1 = 1;
      if (uVar4 != 0) goto LAB_ram_02deb8d0;
    }
  }
  else {
    if (uVar4 != 0xa000) {
      if (uVar4 < 0xa001) {
        if (uVar4 != 0x8000) goto LAB_ram_02deb8d0;
        goto LAB_ram_02deb8c2;
      }
      if (uVar4 != 0xc000) {
        if (uVar4 != 0xe000) goto LAB_ram_02deb8d0;
        uVar1 = 5;
        goto LAB_ram_02deb8cc;
      }
    }
    uVar1 = 4;
  }
LAB_ram_02deb8cc:
  *(undefined4 *)(param_1 + 0x3d4) = uVar1;
LAB_ram_02deb8d0:
  uVar4 = *puVar3;
  *(int *)(param_1 + 0x370) = iVar2 + 1;
  uVar4 = uVar4 & 0x1fff;
  if ((*(byte *)(*(int *)(param_1 + 0xb20) + iVar2) & 1) != 0) {
    uVar4 = (puVar3[1] & 0x1fff) + uVar4 * 0x1fff;
    *(int *)(param_1 + 0x370) = iVar2 + 2;
  }
  return uVar4;
}
