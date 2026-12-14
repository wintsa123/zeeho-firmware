// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、id、FUN_ram_02da43e0，使用字符串 "instance id (%d) exceed PIP_INSTANCE_NUM "，并访问全局量 LAB_ram_02da4566，根据条件分支处理。
// 名称：FUN_ram_02da44b2
// 地址：0x2da44b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02da44b2(uint param_1,uint param_2,int *param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int unaff_gp;

  if (3 < param_1) {
    FUN_ram_02e6869e("instance id (%d) exceed PIP_INSTANCE_NUM\n",param_1);
    return 1;
  }
  iVar4 = unaff_gp + 0x1b0b8;
  iVar7 = iVar4 + param_1 * 0x468;
  if (param_2 == 0xff) {
    return 7;
  }
  if (*(char *)(iVar7 + 0xfc) == '\0') {
    if ((1 << (param_2 & 0x1f) & *(uint *)(iVar7 + 0xc4)) != 0) {
      return 10;
    }
  }
  else {
    uVar8 = *(uint *)(unaff_gp + 0x19130 + param_1 * 4);
    if (param_2 < uVar8) {
      uVar1 = *(uint *)(iVar7 + 0xcc);
      uVar6 = 1 << (param_2 & 0x1f);
      if ((uVar6 & uVar1) == 0) {
        if (((*(ushort *)(unaff_gp + param_1 * 0xe + 0x19edc) <= param_2) ||
            ((*(uint *)(iVar7 + 0xc4) & uVar6) != 0)) ||
           (uVar5 = (uint)*(byte *)((int)param_3 + 0xc5), uVar5 == 0)) {
LAB_ram_02da4566:
          iVar4 = iVar4 + param_1 * 0x468;
          *(uint *)(iVar4 + 0xcc) = uVar6 | uVar1;
          FUN_ram_02da43e0(param_1);
          if (*(int *)(iVar4 + 0xcc) ==
              (1 << (*(uint *)(unaff_gp + 0x19130 + param_1 * 4) & 0x1f)) + -1) {
            *(undefined1 *)(iVar4 + 0xfc) = 0;
          }
          return 0;
        }
        if (uVar5 == 6) {
          if (*(int *)(unaff_gp + 0x1c418 + param_1 * 4) != *param_3) goto LAB_ram_02da4566;
          uVar3 = param_3[1];
          uVar5 = *(uint *)(unaff_gp + 0x1c3e8 + param_1 * 4);
        }
        else {
          uVar3 = *(uint *)(iVar7 + 0xdc);
        }
        if (uVar5 != uVar3) goto LAB_ram_02da4566;
      }
      if (uVar1 == (1 << (uVar8 & 0x1f)) - 1U) {
        *(undefined1 *)(iVar4 + param_1 * 0x468 + 0xfc) = 0;
      }
    }
  }
  iVar7 = param_1 * 0x2bc0 + (uint)*(byte *)(unaff_gp + 0x1c970 + param_2 + param_1 * 0x14) * 0x118
          + unaff_gp + 0x8438;
  if (*(char *)(iVar7 + 0x108) == '\0') {
    iVar4 = iVar4 + param_1 * 0x468;
    *(uint *)(iVar4 + 0xc4) = 1 << (param_2 & 0x1f) | *(uint *)(iVar4 + 0xc4);
  }
  else {
    bVar2 = *(char *)(iVar7 + 0x10a) + 1U & 0x1f;
    *(byte *)(iVar7 + 0x10a) = bVar2;
    if ((*(char *)(iVar7 + 0x109) != '\0') && (*(byte *)(iVar7 + 0x10b) == bVar2)) {
      iVar4 = iVar4 + param_1 * 0x468;
      *(uint *)(iVar4 + 0xc4) = 1 << (param_2 & 0x1f) | *(uint *)(iVar4 + 0xc4);
    }
  }
  return 0;
}
