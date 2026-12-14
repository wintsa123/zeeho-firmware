// 功能：实现 TEST_Render_LineStripLoop：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、TEST_Transform_Regions、dfb_gfxcard_drawlines，使用字符串 "loop"，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_LineStripLoop
// 地址：0x11ab0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_LineStripLoop(int param_1,short *param_2,undefined4 *param_3,uint param_4)

{
  short sVar1;
  undefined **ppuVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  bool bVar18;
  uint auStack_48 [4];
  undefined4 local_38;
  int local_34;
  undefined4 *local_30;
  undefined **local_2c;

  uVar15 = param_4 & 0x1ffffffe;
  puVar7 = auStack_48 + uVar15 * -2;
  uVar13 = (int)auStack_48 + uVar15 * -8 + 0x13;
  uVar6 = *(uint *)(direct_config + 4);
  local_38 = (undefined4 *)(uVar13 >> 2);
  local_30 = (undefined4 *)(uVar13 & 0xfffffffc);
  local_34 = param_1;
  if (0xd < uVar6) {
    if (*param_2 == 0x2404) {
      pcVar4 = "loop";
    }
    else {
      pcVar4 = "strip";
    }
    *puVar7 = param_4;
    auStack_48[uVar15 * -2 + 1] = (uint)pcVar4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u], %s )\n","TEST_Render_LineStripLoop",
               param_3);
    uVar6 = *(uint *)(direct_config + 4);
  }
  local_2c = (undefined **)param_3[1];
  uVar14 = *param_3;
  *local_30 = uVar14;
  local_30[1] = local_2c;
  if (param_4 - 2 < 3) {
    iVar9 = 0xc;
    iVar17 = 0;
    iVar10 = 8;
    uVar13 = 1;
  }
  else {
    uVar16 = param_4 - 5 >> 1;
    puVar3 = local_30;
    puVar11 = param_3;
    do {
      uVar5 = puVar11[2];
      uVar8 = puVar11[3];
      puVar11 = puVar11 + 2;
      puVar3[4] = uVar5;
      puVar3[2] = uVar5;
      puVar3[5] = uVar8;
      puVar3[3] = uVar8;
      puVar3 = puVar3 + 4;
    } while (param_3 + uVar16 * 2 + 2 != puVar11);
    uVar13 = uVar16 + 2;
    iVar17 = uVar16 + 1;
    iVar10 = ((param_4 - 5 & 0xfffffffe) + 4) * 4;
    iVar9 = iVar10 + 4;
  }
  uVar8 = *(undefined4 *)((int)param_3 + iVar10);
  sVar1 = *param_2;
  uVar5 = *(undefined4 *)((int)param_3 + iVar9);
  local_30[iVar17 * 4 + 2] = uVar8;
  local_30[iVar17 * 4 + 3] = uVar5;
  uVar16 = uVar13;
  if (sVar1 == 0x2404) {
    uVar16 = uVar13 + 1;
    *(undefined4 *)(uVar13 * 0x10 + (int)local_38 * 4) = uVar8;
    uVar5 = local_30[iVar17 * 4 + 3];
    local_30[uVar13 * 4 + 2] = uVar14;
    local_30[uVar13 * 4 + 3] = local_2c;
    local_30[uVar13 * 4 + 1] = uVar5;
  }
  if (0xd < uVar6) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d lines\n",uVar16);
    uVar6 = *(uint *)(direct_config + 4);
  }
  local_38 = local_30;
  local_2c = &PTR_s_IWater_Interface_0002b0e0;
  puVar3 = local_30;
  uVar13 = 0;
  while( true ) {
    ppuVar2 = local_2c;
    uVar12 = uVar13 + 1;
    puVar11 = local_38;
    if (0xd < uVar6) {
      uVar5 = puVar3[1];
      uVar14 = *puVar3;
      auStack_48[uVar15 * -2 + 2] = uVar13;
      auStack_48[uVar15 * -2 + 1] = puVar3[3];
      *puVar7 = puVar3[2];
      direct_debug_at_always(ppuVar2,"  -> %4d,%4d - %4d,%4d [%d]\n",uVar14,uVar5);
      puVar11 = local_38;
    }
    local_38 = puVar11;
    if (uVar16 == uVar12) break;
    puVar3 = puVar3 + 4;
    uVar6 = *(uint *)(direct_config + 4);
    uVar13 = uVar12;
  }
  TEST_Transform_Regions(local_34 + 0x114,local_30,uVar12);
  uVar6 = 0;
  local_2c = (undefined **)uVar13;
  do {
    if (0xd < *(uint *)(direct_config + 4)) {
      uVar5 = puVar11[1];
      uVar14 = *puVar11;
      auStack_48[uVar15 * -2 + 2] = uVar6;
      auStack_48[uVar15 * -2 + 1] = puVar11[3];
      *puVar7 = puVar11[2];
      direct_debug_at_always
                (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4d,%4d [%d]\n",uVar14,uVar5);
    }
    puVar11 = puVar11 + 4;
    bVar18 = (undefined **)uVar6 != local_2c;
    uVar6 = uVar6 + 1;
  } while (bVar18);
  if ((((*(char *)(local_34 + 0x404c) != *(char *)(local_34 + 0x454)) ||
       (*(char *)(local_34 + 0x404d) != *(char *)(local_34 + 0x455))) ||
      (*(char *)(local_34 + 0x404e) != *(char *)(local_34 + 0x456))) ||
     (*(char *)(local_34 + 0x404f) != *(char *)(local_34 + 0x457))) {
    *(char *)(local_34 + 0x404c) = *(char *)(local_34 + 0x454);
    *(char *)(local_34 + 0x404d) = *(char *)(local_34 + 0x455);
    *(char *)(local_34 + 0x404e) = *(char *)(local_34 + 0x456);
    *(char *)(local_34 + 0x404f) = *(char *)(local_34 + 0x457);
    *(uint *)(local_34 + 0x402c) = *(uint *)(local_34 + 0x402c) | 8;
  }
  dfb_gfxcard_drawlines(local_30,uVar12);
  return 0;
}
