// 功能：实现 dfb_surface_pools_negotiate：处理相关业务逻辑；调用 direct_messages_unimplemented，使用字符串 "dfb_surface_pools_negotiate"，并访问全局量 DAT_000c0d18，根据条件分支处理。
// 名称：dfb_surface_pools_negotiate
// 地址：0x5b218
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4
dfb_surface_pools_negotiate
          (int param_1,uint param_2,uint param_3,int param_4,uint param_5,uint *param_6)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  bool bVar13;
  bool bVar14;
  int aiStack_58 [2];
  int local_50;
  int local_4c;
  int local_48;
  uint local_44;
  int local_40;
  int local_3c;
  uint local_38;
  int local_34;
  uint local_30;
  int local_2c;

  uVar8 = DAT_000c0d18 * 4 + 7U & 0xfffffff8;
  iVar1 = uVar8 * -2;
  local_40 = (int)aiStack_58 + (8 - uVar8);
  local_48 = (int)aiStack_58 + iVar1 + 8;
  local_3c = param_4;
  local_34 = param_1;
  if (0xff < param_2) {
    if (((*direct_config & 0x10) == 0) && (DAT_000c0abc != '\0')) {
      direct_messages_unimplemented("dfb_surface_pools_negotiate","surface_pool.c",0x1d9);
      DAT_000c0abc = 0;
      return 0x192fa3ae;
    }
    return 0x192fa3ae;
  }
  if (0x17 < param_2) {
    return 0x192fa3b1;
  }
  local_4c = *(int *)(param_1 + 200);
  local_30 = *(uint *)(local_4c + 0x168) & 0xfffffcff;
  if (*(int *)(param_1 + 0xcc) == 0) {
    local_30 = local_30 | 0x100;
  }
  else if (*(int *)(param_1 + 0xcc) == 3) {
    local_30 = local_30 | 0x200;
  }
  if (DAT_000c0d18 < 1) {
    *param_6 = 0;
    return 0x192fa3ad;
  }
  iVar10 = 0;
  local_2c = param_2 + 8;
  local_50 = 0x15f9a229;
  local_38 = 0;
  local_44 = 0;
  piVar12 = &DAT_000c0d1c;
  do {
    while( true ) {
      iVar2 = local_34;
      iVar11 = (&DAT_000c0cd8)[*piVar12];
      if (((param_3 & ~*(uint *)(iVar11 + local_2c * 4 + 8)) == 0) &&
         ((local_30 & ~*(uint *)(iVar11 + 0x88) & 0xfffffbff) == 0)) break;
LAB_0005b2aa:
      iVar10 = iVar10 + 1;
      piVar12 = piVar12 + 1;
      if (DAT_000c0d18 <= iVar10) goto LAB_0005b326;
    }
    pcVar3 = *(code **)(*(int *)(&DAT_000c0cf8 + *(int *)(iVar11 + 0x20) * 4) + 0x1c);
    if (pcVar3 == (code *)0x0) {
LAB_0005b3dc:
      *(int *)(local_40 + local_44 * 4) = iVar11;
      local_44 = local_44 + 1;
      goto LAB_0005b2aa;
    }
    uVar7 = *(undefined4 *)(&DAT_000c0cb8 + *(int *)(iVar11 + 0x20) * 4);
    uVar4 = *(undefined4 *)(iVar11 + 0xcc);
    *(int *)((int)aiStack_58 + iVar1) = local_4c + 0xcc;
    iVar2 = (*pcVar3)(iVar11,uVar4,uVar7,iVar2);
    if (iVar2 == 0) goto LAB_0005b3dc;
    if (iVar2 != local_50) goto LAB_0005b2aa;
    iVar10 = iVar10 + 1;
    *(int *)(local_48 + local_38 * 4) = iVar11;
    local_38 = local_38 + 1;
    piVar12 = piVar12 + 1;
  } while (iVar10 < DAT_000c0d18);
LAB_0005b326:
  if (local_44 == 0 || param_5 == 0) {
    if ((local_38 == 0) || (uVar8 = 0, param_5 == 0)) {
      uVar8 = 0;
      goto LAB_0005b394;
    }
  }
  else {
    puVar9 = (undefined4 *)(local_40 + -4);
    puVar5 = (undefined4 *)(local_3c + -4);
    uVar8 = 0;
    do {
      uVar8 = uVar8 + 1;
      puVar9 = puVar9 + 1;
      bVar14 = uVar8 <= local_44;
      bVar13 = local_44 == uVar8;
      if (bVar14 && !bVar13) {
        bVar14 = uVar8 <= param_5;
        bVar13 = param_5 == uVar8;
      }
      puVar5 = puVar5 + 1;
      *puVar5 = *puVar9;
    } while (bVar14 && !bVar13);
    if (local_38 == 0 || param_5 <= uVar8) {
      *param_6 = uVar8;
      return 0;
    }
  }
  uVar6 = 0;
  puVar9 = (undefined4 *)(local_48 + -4);
  puVar5 = (undefined4 *)(local_3c + uVar8 * 4);
  do {
    puVar9 = puVar9 + 1;
    uVar8 = uVar8 + 1;
    uVar6 = uVar6 + 1;
    bVar14 = uVar6 <= local_38;
    bVar13 = local_38 == uVar6;
    if (bVar14 && !bVar13) {
      bVar14 = uVar8 <= param_5;
      bVar13 = param_5 == uVar8;
    }
    *puVar5 = *puVar9;
    puVar5 = puVar5 + 1;
  } while (bVar14 && !bVar13);
LAB_0005b394:
  *param_6 = uVar8;
  if (local_44 != 0) {
    return 0;
  }
  uVar4 = 0x15f9a229;
  if (local_38 == 0) {
    uVar4 = 0x192fa3ad;
  }
  return uVar4;
}
