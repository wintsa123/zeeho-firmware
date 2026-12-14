// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d1e4、FUN_ram_02e472a8、FUN_ram_02d82f2c、FUN_ram_02e484da、FUN_ram_02e481f8，操作全局量 LAB_ram_02d7d44c、LAB_ram_02d7d4bc，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d7d2ec
// 地址：0x2d7d2ec
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02d7d2ec(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  char *pcVar8;
  undefined4 uVar9;
  int unaff_gp;
  char local_41;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;

  if ((param_2 == (char *)0x0) || (*(int *)(param_2 + 0x1d0) == 0)) {
    return 0xffffffff;
  }
  iVar2 = FUN_ram_02d7d1e4(param_2);
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xc5c;
  local_38 = 2;
  FUN_ram_02e472a8(0x10,iVar2,&local_38);
  if ((local_38 < 3) ||
     ((((iVar3 = FUN_ram_02d82f2c(param_1,*(undefined4 *)(param_2 + 0xb0),&local_3c), iVar3 == 0 &&
        ((*(uint *)(local_3c + 0x30) >> 1 & 1) != 0)) && (*(char *)(unaff_gp + -0x1e370) != '\0'))
      && (param_2[0x40c] == '\0')))) {
    return 0;
  }
  iVar3 = *(int *)(param_2 + 0x1d0);
  uVar9 = 0;
  if ((*(int *)(param_2 + 4) == 2) && (uVar9 = 4, iVar3 == *(int *)(unaff_gp + -0x19fc))) {
    uVar9 = 1;
  }
  uVar4 = FUN_ram_02e484da(uVar9);
  uVar6 = *(uint *)(*(int *)(iVar3 + 0x118) + *(int *)(iVar3 + 0x120) * 0x18 + 0x10);
  if (uVar4 < uVar6) {
    FUN_ram_02e481f8(uVar9,uVar6 - uVar4);
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xc92;
  FUN_ram_02e472a8(0x1c,iVar2,0);
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xc9a;
  local_40 = 0;
  iVar3 = FUN_ram_02e482ac(iVar2);
  uVar4 = 0;
  do {
    while( true ) {
      bVar1 = *(byte *)(param_1 + 0x50) >> 2;
      uVar6 = bVar1 & 1;
      if ((bVar1 & 1) != 0) {
        uVar6 = 0xffffffff;
        goto LAB_ram_02d7d44c;
      }
      FUN_ram_02e472a8(0x1e,iVar2,&local_40);
      if (local_40 == 1) goto LAB_ram_02d7d44c;
      FUN_ram_02d1aff2(100);
      local_34 = 2;
      FUN_ram_02e472a8(0x10,iVar2,&local_34);
      local_41 = (char)uVar6;
      FUN_ram_02e472a8(0x14,1,&local_41);
      iVar5 = FUN_ram_02e482ac(iVar2);
      if (iVar3 == iVar5) break;
      iVar3 = FUN_ram_02e482ac(iVar2);
      uVar4 = uVar6;
    }
    if ((local_41 == '\0') && (local_34 != 5)) {
      uVar4 = uVar4 + 1;
    }
  } while (uVar4 < 0x33);
  uVar6 = 0;
LAB_ram_02d7d44c:
  FUN_ram_02e472a8(0x1f,iVar2,0);
  if (uVar6 != 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xcdf;
  puVar7 = (undefined4 *)(param_1 + 0xdc);
  uVar4 = 0;
  for (iVar3 = 0; iVar3 < (int)(uint)*(byte *)(param_1 + 0xe8); iVar3 = iVar3 + 1) {
    pcVar8 = (char *)*puVar7;
    puVar7 = puVar7 + 1;
    if (((*pcVar8 == '\x02') && (pcVar8[1] == '\x01')) && (pcVar8 != param_2)) {
      uVar4 = uVar4 | *(uint *)(pcVar8 + 4);
    }
  }
  if (*(uint *)(param_2 + 0xdc) == 0) {
    uVar6 = 500;
    if (uVar4 != 0) goto LAB_ram_02d7d4bc;
LAB_ram_02d7d4b0:
    uVar6 = uVar6 << 1;
  }
  else {
    uVar6 = (uint)(_DAT_ram_9c00200c * 1000) / *(uint *)(param_2 + 0xdc);
    if (uVar4 == 0) goto LAB_ram_02d7d4b0;
  }
  if (2000 < uVar6) {
    uVar6 = 2000;
  }
LAB_ram_02d7d4bc:
  uVar4 = 0;
  local_40 = 0;
  do {
    if ((*(byte *)(param_1 + 0x50) >> 2 & 1) != 0) {
      uVar9 = 0xffffffff;
      break;
    }
    FUN_ram_02e472a8(0x15,iVar2,&local_40);
    uVar9 = 0;
    if (local_40 == 1) break;
    uVar4 = uVar4 + 1;
    FUN_ram_02d1aff2(0x32);
  } while (uVar4 <= (uVar6 + 0x31) / 0x32);
  if (iVar2 == 1) {
    FUN_ram_02e472a8(0x13,0,0);
  }
  *(undefined4 *)(unaff_gp + -0x1e1ec) = 0xd18;
  return uVar9;
}
