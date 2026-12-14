// 功能：实现 TEST_Render_Trapezoid：检查条件或比较数据并返回判断结果；调用 TEST_Transform_Triangles、direct_debug_at_always、s、dfb_gfxcard_filltriangles，使用字符串 "%s( %p [%u] ) "，并访问全局量 LAB_00013390，根据条件分支处理。
// 名称：TEST_Render_Trapezoid
// 地址：0x13150
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Trapezoid(int param_1,undefined4 param_2,uint *param_3,uint param_4)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint auStack_50 [7];
  int local_34;
  uint *local_30;
  uint local_2c;

  uVar3 = param_4 / 3;
  puVar4 = auStack_50 + uVar3 * -6;
  local_2c = *(uint *)(direct_config + 4);
  local_30 = auStack_50 + uVar3 * -6 + 6;
  if (local_2c < 0xe) {
    if (param_4 == 0) {
LAB_00013390:
      uVar3 = 0;
      TEST_Transform_Triangles(param_1 + 0x114,local_30);
      goto LAB_000132e6;
    }
  }
  else {
    *puVar4 = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Trapezoid",param_3);
    local_2c = *(uint *)(direct_config + 4);
    if (param_4 == 0) {
      if (0xd < local_2c) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d tris\n",0);
      }
      goto LAB_00013390;
    }
  }
  uVar10 = 0;
  uVar12 = 0;
  puVar2 = local_30;
  do {
    uVar11 = *param_3;
    uVar10 = uVar10 + 6;
    uVar6 = param_3[1];
    uVar1 = param_3[4];
    uVar12 = uVar12 + 2;
    uVar8 = param_3[3];
    uVar7 = param_3[2];
    uVar5 = param_3[5];
    *puVar2 = uVar11;
    uVar5 = uVar5 + uVar8;
    puVar2[6] = uVar11;
    puVar2[2] = uVar7 + uVar11;
    puVar2[10] = uVar8;
    puVar2[4] = uVar5;
    puVar2[8] = uVar5;
    puVar2[1] = uVar6;
    puVar2[3] = uVar6;
    puVar2[7] = uVar6;
    puVar2[5] = uVar1;
    puVar2[9] = uVar1;
    puVar2[0xb] = uVar1;
    puVar2 = puVar2 + 0xc;
    param_3 = param_3 + 6;
  } while (uVar10 < param_4);
  if (0xd < local_2c) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d tris\n",uVar12);
  }
  puVar2 = local_30;
  uVar10 = 0;
  puVar9 = local_30;
  local_34 = param_1;
  local_2c = uVar12;
  do {
    while (*(uint *)(direct_config + 4) < 0xe) {
      uVar10 = uVar10 + 1;
      puVar9 = puVar9 + 6;
      if (uVar10 == local_2c) goto LAB_00013274;
    }
    uVar1 = puVar9[1];
    uVar12 = *puVar9;
    auStack_50[uVar3 * -6 + 4] = uVar10;
    uVar10 = uVar10 + 1;
    auStack_50[uVar3 * -6 + 3] = puVar9[5];
    auStack_50[uVar3 * -6 + 2] = puVar9[4];
    auStack_50[uVar3 * -6 + 1] = puVar9[3];
    *puVar4 = puVar9[2];
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d, %4d,%4d, %4d,%4d [%d]\n",uVar12,uVar1
              );
    puVar9 = puVar9 + 6;
  } while (uVar10 != local_2c);
LAB_00013274:
  uVar10 = local_2c;
  param_1 = local_34;
  TEST_Transform_Triangles(local_34 + 0x114,local_30,local_2c);
  uVar12 = 0;
  local_2c = uVar10;
  do {
    while (*(uint *)(direct_config + 4) < 0xe) {
      uVar12 = uVar12 + 1;
      puVar2 = puVar2 + 6;
      if (uVar12 == local_2c) goto LAB_000132e4;
    }
    uVar1 = puVar2[1];
    uVar10 = *puVar2;
    auStack_50[uVar3 * -6 + 4] = uVar12;
    uVar12 = uVar12 + 1;
    auStack_50[uVar3 * -6 + 3] = puVar2[5];
    auStack_50[uVar3 * -6 + 2] = puVar2[4];
    auStack_50[uVar3 * -6 + 1] = puVar2[3];
    *puVar4 = puVar2[2];
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d, %4d,%4d, %4d,%4d [%d]\n",uVar10,uVar1
              );
    puVar2 = puVar2 + 6;
  } while (uVar12 != local_2c);
LAB_000132e4:
  uVar3 = local_2c;
LAB_000132e6:
  if ((((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x854)) ||
       (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
      (*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856))) ||
     (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))) {
    *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
    *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
    *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
    *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
    *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
  }
  dfb_gfxcard_filltriangles(local_30,uVar3);
  return 0;
}
