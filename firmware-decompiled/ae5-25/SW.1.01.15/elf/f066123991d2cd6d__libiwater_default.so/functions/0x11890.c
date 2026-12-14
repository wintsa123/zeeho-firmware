// 功能：实现 TEST_Render_Line：检查条件或比较数据并返回判断结果；调用 TEST_Transform_Regions、direct_debug_at_always、s、dfb_gfxcard_drawlines，使用字符串 "%s( %p [%u] ) "，并访问全局量 LAB_00011a5e，根据条件分支处理。
// 名称：TEST_Render_Line
// 地址：0x11890
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4
TEST_Render_Line(undefined4 ***param_1,undefined4 param_2,undefined4 *param_3,char *param_4)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined4 **ppuVar3;
  undefined4 **ppuVar4;
  undefined4 ***pppuVar5;
  undefined4 **ppuVar6;
  undefined4 **ppuVar7;
  uint uVar8;
  undefined4 ***pppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  uint auStack_48 [4];
  undefined4 ***local_38 [2];
  int local_30;
  undefined **local_2c;

  uVar1 = (uint)param_4 & 0x3ffffffc;
  pppuVar9 = local_38 + -uVar1;
  uVar8 = *(uint *)(direct_config + 4);
  local_2c = (undefined **)param_4;
  if (uVar8 < 0xe) {
    if (param_4 == (char *)0x0) {
LAB_00011a5e:
      local_30 = 0;
      TEST_Transform_Regions((int)param_1 + 0x114,pppuVar9);
      goto LAB_000119b8;
    }
  }
  else {
    auStack_48[-uVar1] = (uint)param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Line",param_3);
    uVar8 = *(uint *)(direct_config + 4);
    if (param_4 == (char *)0x0) {
      if (0xd < uVar8) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d lines\n",0);
      }
      goto LAB_00011a5e;
    }
  }
  uVar10 = (uint)(param_4 + -1) >> 2;
  puVar11 = param_3 + uVar10 * 4 + 4;
  pppuVar5 = pppuVar9;
  do {
    ppuVar7 = (undefined4 **)*param_3;
    ppuVar6 = (undefined4 **)param_3[1];
    ppuVar3 = (undefined4 **)param_3[2];
    ppuVar4 = (undefined4 **)param_3[3];
    param_3 = param_3 + 4;
    *pppuVar5 = ppuVar7;
    pppuVar5[1] = ppuVar6;
    pppuVar5[2] = ppuVar3;
    pppuVar5[3] = ppuVar4;
    pppuVar5 = pppuVar5 + 4;
  } while (param_3 != puVar11);
  local_30 = uVar10 + 1;
  if (0xd < uVar8) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d lines\n",uVar10 + 1);
  }
  local_38[0] = pppuVar9;
  local_38[1] = pppuVar9;
  local_2c = &PTR_s_IWater_Interface_0002b0e0;
  uVar8 = 0;
  do {
    while (*(uint *)(direct_config + 4) < 0xe) {
      bVar12 = uVar8 == uVar10;
      pppuVar9 = pppuVar9 + 4;
      uVar8 = uVar8 + 1;
      if (bVar12) goto LAB_00011956;
    }
    ppuVar4 = pppuVar9[1];
    ppuVar3 = *pppuVar9;
    auStack_48[2 - uVar1] = uVar8;
    ppuVar2 = local_2c;
    auStack_48[1 - uVar1] = (uint)pppuVar9[3];
    auStack_48[-uVar1] = (uint)pppuVar9[2];
    direct_debug_at_always(ppuVar2,"  -> %4d,%4d - %4d,%4d [%d]\n",ppuVar3,ppuVar4);
    bVar12 = uVar8 != uVar10;
    uVar8 = uVar8 + 1;
    pppuVar9 = pppuVar9 + 4;
  } while (bVar12);
LAB_00011956:
  pppuVar9 = local_38[1];
  pppuVar5 = local_38[0];
  TEST_Transform_Regions((int)param_1 + 0x114,local_38[1],local_30);
  local_2c = (undefined **)0x19d88;
  uVar8 = 0;
  local_38[1] = param_1;
  do {
    while (*(uint *)(direct_config + 4) < 0xe) {
      bVar12 = uVar8 == uVar10;
      pppuVar5 = pppuVar5 + 4;
      uVar8 = uVar8 + 1;
      if (bVar12) goto LAB_000119b4;
    }
    ppuVar4 = pppuVar5[1];
    ppuVar3 = *pppuVar5;
    auStack_48[2 - uVar1] = uVar8;
    ppuVar2 = local_2c;
    auStack_48[1 - uVar1] = (uint)pppuVar5[3];
    auStack_48[-uVar1] = (uint)pppuVar5[2];
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,ppuVar2,ppuVar3,ppuVar4);
    bVar12 = uVar8 != uVar10;
    uVar8 = uVar8 + 1;
    pppuVar5 = pppuVar5 + 4;
  } while (bVar12);
LAB_000119b4:
  param_1 = local_38[1];
LAB_000119b8:
  if ((((*(char *)((int)param_1 + 0x404c) != *(char *)((int)param_1 + 0x454)) ||
       (*(char *)((int)param_1 + 0x404d) != *(char *)((int)param_1 + 0x455))) ||
      (*(char *)((int)param_1 + 0x404e) != *(char *)((int)param_1 + 0x456))) ||
     (*(char *)((int)param_1 + 0x404f) != *(char *)((int)param_1 + 0x457))) {
    *(char *)((int)param_1 + 0x404c) = *(char *)((int)param_1 + 0x454);
    *(char *)((int)param_1 + 0x404d) = *(char *)((int)param_1 + 0x455);
    *(char *)((int)param_1 + 0x404e) = *(char *)((int)param_1 + 0x456);
    *(char *)((int)param_1 + 0x404f) = *(char *)((int)param_1 + 0x457);
    *(uint *)((int)param_1 + 0x402c) = *(uint *)((int)param_1 + 0x402c) | 8;
  }
  dfb_gfxcard_drawlines(pppuVar9,local_30);
  return 0;
}
