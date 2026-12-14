// 功能：实现 TEST_Render_Point：检查条件或比较数据并返回判断结果；调用 TEST_Transform_Rectangles、direct_debug_at_always、s、dfb_gfxcard_fillrectangles，使用字符串 "%s( %p [%u] ) "，并访问全局量 LAB_0001160c，根据条件分支处理。
// 名称：TEST_Render_Point
// 地址：0x11438
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Point(undefined4 ***param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined **ppuVar1;
  uint uVar2;
  undefined4 ***pppuVar3;
  undefined4 **ppuVar4;
  uint *puVar5;
  uint uVar6;
  undefined4 **ppuVar7;
  undefined4 ***pppuVar8;
  uint uVar9;
  bool bVar10;
  uint auStack_48 [4];
  undefined4 ***local_38 [2];
  int local_30;
  undefined **local_2c;

  uVar6 = param_4 & 0x1ffffffe;
  puVar5 = auStack_48 + uVar6 * -2;
  pppuVar8 = local_38 + uVar6 * -2;
  uVar9 = *(uint *)(direct_config + 4);
  if (uVar9 < 0xe) {
    if (param_4 == 0) {
LAB_0001160c:
      local_30 = 0;
      TEST_Transform_Rectangles((int)param_1 + 0x114,pppuVar8);
      goto LAB_00011564;
    }
  }
  else {
    *puVar5 = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Point",param_3);
    uVar9 = *(uint *)(direct_config + 4);
    if (param_4 == 0) {
      if (0xd < uVar9) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",0);
      }
      goto LAB_0001160c;
    }
  }
  uVar2 = 0;
  pppuVar3 = pppuVar8;
  do {
    ppuVar7 = *(undefined4 ***)(param_3 + uVar2 * 4);
    ppuVar4 = *(undefined4 ***)(param_3 + 4 + uVar2 * 4);
    uVar2 = uVar2 + 2;
    pppuVar3[2] = (undefined4 **)0x1;
    pppuVar3[3] = (undefined4 **)0x1;
    *pppuVar3 = ppuVar7;
    pppuVar3[1] = ppuVar4;
    pppuVar3 = pppuVar3 + 4;
  } while (uVar2 < param_4);
  uVar2 = param_4 - 1 >> 1;
  local_30 = uVar2 + 1;
  if (0xd < uVar9) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d rects\n",uVar2 + 1);
  }
  local_38[0] = pppuVar8;
  local_38[1] = pppuVar8;
  local_2c = &PTR_s_IWater_Interface_0002b0e0;
  uVar9 = 0;
  do {
    while (ppuVar1 = local_2c, *(uint *)(direct_config + 4) < 0xe) {
      bVar10 = uVar9 == uVar2;
      pppuVar8 = pppuVar8 + 4;
      uVar9 = uVar9 + 1;
      if (bVar10) goto LAB_0001150a;
    }
    ppuVar7 = pppuVar8[1];
    ppuVar4 = *pppuVar8;
    auStack_48[uVar6 * -2 + 2] = uVar9;
    auStack_48[uVar6 * -2 + 1] = (uint)pppuVar8[3];
    *puVar5 = (uint)pppuVar8[2];
    direct_debug_at_always(ppuVar1,"  -> %4d,%4d - %4dx%4d [%d]\n",ppuVar4,ppuVar7);
    bVar10 = uVar9 != uVar2;
    uVar9 = uVar9 + 1;
    pppuVar8 = pppuVar8 + 4;
  } while (bVar10);
LAB_0001150a:
  pppuVar8 = local_38[1];
  pppuVar3 = local_38[0];
  TEST_Transform_Rectangles((int)param_1 + 0x114,local_38[1],local_30);
  uVar9 = 0;
  local_38[1] = param_1;
  local_2c = (undefined **)uVar2;
  do {
    if (0xd < *(uint *)(direct_config + 4)) {
      ppuVar7 = pppuVar3[1];
      ppuVar4 = *pppuVar3;
      auStack_48[uVar6 * -2 + 2] = uVar9;
      auStack_48[uVar6 * -2 + 1] = (uint)pppuVar3[3];
      *puVar5 = (uint)pppuVar3[2];
      direct_debug_at_always
                (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4dx%4d [%d]\n",ppuVar4,ppuVar7);
    }
    pppuVar3 = pppuVar3 + 4;
    bVar10 = (undefined **)uVar9 != local_2c;
    uVar9 = uVar9 + 1;
  } while (bVar10);
  param_1 = local_38[1];
LAB_00011564:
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
  dfb_gfxcard_fillrectangles(pppuVar8,local_30);
  return 0;
}
