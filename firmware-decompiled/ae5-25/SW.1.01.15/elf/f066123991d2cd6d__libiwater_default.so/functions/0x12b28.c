// 功能：实现 TEST_Render_Triangle：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、direct_messages_bug、s、TEST_Transform_Triangles、dfb_gfxcard_filltriangles，使用字符串 "-> %d triangles "，并访问全局量 LAB_00012f00，根据条件分支处理。
// 名称：TEST_Render_Triangle
// 地址：0x12b28
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Triangle(int param_1,ushort *param_2,uint *param_3,uint param_4)

{
  char cVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint *puVar12;
  uint uVar13;
  uint auStack_50 [7];
  int local_34;
  uint local_30;
  uint local_2c;

  iVar11 = (param_4 >> 1) - 2;
  puVar2 = auStack_50 + iVar11 * -6;
  puVar10 = auStack_50 + iVar11 * -6 + 6;
  local_30 = param_2[1] & 0xfff;
  uVar7 = direct_config[1];
  if (uVar7 < 0xe) {
    uVar5 = *param_2 & 0x7f;
    if (uVar5 == 6) {
LAB_00012f00:
      uVar6 = param_3[3];
      uVar8 = *param_3;
      uVar13 = param_3[1];
      uVar9 = param_3[4];
      auStack_50[iVar11 * -6 + 8] = param_3[2];
      uVar3 = param_3[5];
      *puVar10 = uVar8;
      auStack_50[iVar11 * -6 + 7] = uVar13;
      auStack_50[iVar11 * -6 + 9] = uVar6;
      auStack_50[iVar11 * -6 + 10] = uVar9;
      auStack_50[iVar11 * -6 + 0xb] = uVar3;
      if (6 < param_4) {
        uVar9 = param_4 - 7 >> 1;
        puVar4 = puVar10;
        do {
          uVar3 = param_3[6];
          puVar4[8] = puVar4[4];
          uVar6 = param_3[7];
          puVar4[6] = uVar8;
          puVar4[7] = uVar13;
          puVar4[9] = puVar4[5];
          puVar4[10] = uVar3;
          puVar12 = puVar4 + 6;
          puVar4[0xb] = uVar6;
          puVar4 = puVar12;
          param_3 = param_3 + 2;
        } while (puVar12 != puVar10 + uVar9 * 6 + 6);
        uVar9 = uVar9 + 2;
        goto joined_r0x00012c24;
      }
      if (uVar7 < 0xe) {
LAB_000130a0:
        uVar9 = 1;
      }
      else {
        uVar9 = 1;
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n");
      }
    }
    else {
      if (uVar5 != 7) {
        if (uVar5 != 5) {
LAB_00012b8a:
          if (*direct_config << 0x1c < 0) {
            return 0x192fa3ab;
          }
          direct_messages_bug("TEST_Render_Triangle","elements.c",0x368,"unexpected element type");
          return 0x192fa3ab;
        }
LAB_00012c3a:
        if (param_4 == 0) {
LAB_000130ba:
          uVar7 = 0;
          goto LAB_00012cea;
        }
        goto LAB_00012c40;
      }
LAB_00012bc4:
      uVar9 = param_3[1];
      uVar3 = param_3[2];
      uVar8 = param_3[3];
      *puVar10 = *param_3;
      auStack_50[iVar11 * -6 + 7] = uVar9;
      uVar6 = param_3[4];
      uVar9 = param_3[5];
      auStack_50[iVar11 * -6 + 8] = uVar3;
      auStack_50[iVar11 * -6 + 9] = uVar8;
      auStack_50[iVar11 * -6 + 10] = uVar6;
      auStack_50[iVar11 * -6 + 0xb] = uVar9;
      if (6 < param_4) {
        uVar9 = param_4 - 7 >> 1;
        puVar4 = param_3;
        puVar12 = puVar10;
        while( true ) {
          puVar12[6] = uVar3;
          uVar6 = puVar4[6];
          puVar12[7] = puVar12[3];
          uVar3 = puVar4[7];
          puVar12[8] = puVar12[4];
          puVar12[9] = puVar12[5];
          puVar12[10] = uVar6;
          puVar12[0xb] = uVar3;
          if (param_3 + uVar9 * 2 == puVar4) break;
          uVar3 = puVar12[8];
          puVar4 = puVar4 + 2;
          puVar12 = puVar12 + 6;
        }
        uVar9 = uVar9 + 2;
        goto joined_r0x00012c24;
      }
      if (uVar7 < 0xe) goto LAB_000130a0;
      uVar9 = 1;
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n");
    }
  }
  else {
    *puVar2 = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Triangle",param_3);
    uVar5 = *param_2 & 0x7f;
    if (uVar5 == 6) {
      uVar7 = direct_config[1];
      if (0xd < uVar7) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> TRIANGLE_FAN\n");
        uVar7 = direct_config[1];
      }
      goto LAB_00012f00;
    }
    if (uVar5 == 7) {
      uVar7 = direct_config[1];
      if (0xd < uVar7) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> TRIANGLE_STRIP\n");
        uVar7 = direct_config[1];
      }
      goto LAB_00012bc4;
    }
    if (uVar5 != 5) goto LAB_00012b8a;
    uVar7 = direct_config[1];
    if (uVar7 < 0xe) goto LAB_00012c3a;
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> TRIANGLE\n");
    uVar7 = direct_config[1];
    if (param_4 == 0) {
      if (0xd < uVar7) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n",0);
        uVar7 = 0;
        goto LAB_00012cea;
      }
      goto LAB_000130ba;
    }
LAB_00012c40:
    uVar9 = 0;
    uVar6 = 0;
    puVar4 = puVar10;
    do {
      uVar6 = uVar6 + 6;
      uVar3 = *param_3;
      uVar8 = param_3[2];
      uVar9 = uVar9 + 1;
      puVar4[1] = param_3[1];
      *puVar4 = uVar3;
      puVar4[2] = uVar8;
      uVar3 = param_3[4];
      uVar8 = param_3[5];
      puVar4[3] = param_3[3];
      puVar4[4] = uVar3;
      puVar4[5] = uVar8;
      param_3 = param_3 + 6;
      puVar4 = puVar4 + 6;
    } while (uVar6 < param_4);
joined_r0x00012c24:
    if (0xd < uVar7) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d triangles\n",uVar9);
    }
  }
  uVar7 = 0;
  local_34 = param_1;
  local_2c = uVar9;
  puVar4 = puVar10;
  do {
    while (0xd < (uint)direct_config[1]) {
      uVar6 = puVar4[1];
      uVar9 = *puVar4;
      auStack_50[iVar11 * -6 + 4] = uVar7;
      uVar7 = uVar7 + 1;
      auStack_50[iVar11 * -6 + 3] = puVar4[5];
      auStack_50[iVar11 * -6 + 2] = puVar4[4];
      auStack_50[iVar11 * -6 + 1] = puVar4[3];
      *puVar2 = puVar4[2];
      direct_debug_at_always
                (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4d,%4d - %4d,%4d [%d]\n",uVar9,
                 uVar6);
      puVar4 = puVar4 + 6;
      if (local_2c == uVar7) goto LAB_00012ce4;
    }
    uVar7 = uVar7 + 1;
    puVar4 = puVar4 + 6;
  } while (local_2c != uVar7);
LAB_00012ce4:
  uVar7 = local_2c;
  param_1 = local_34;
LAB_00012cea:
  if ((((int)((uint)*(byte *)(param_1 + 0x114) << 0x1f) < 0) && (*(short *)(param_1 + 0x116) != 0))
     || ((int)((uint)*(byte *)(param_1 + 0x114) << 0x1e) < 0)) {
    TEST_Transform_Triangles(param_1 + 0x114,puVar10,uVar7);
  }
  uVar9 = direct_config[1];
  if (0xd < uVar9) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d transformed triangles\n",uVar7)
    ;
    uVar9 = direct_config[1];
  }
  if (uVar7 != 0) {
    uVar6 = 0;
    local_34 = param_1;
    local_2c = uVar7;
    puVar4 = puVar10;
    do {
      while (0xd < uVar9) {
        uVar9 = puVar4[1];
        uVar7 = *puVar4;
        auStack_50[iVar11 * -6 + 4] = uVar6;
        uVar6 = uVar6 + 1;
        auStack_50[iVar11 * -6 + 3] = puVar4[5];
        auStack_50[iVar11 * -6 + 2] = puVar4[4];
        auStack_50[iVar11 * -6 + 1] = puVar4[3];
        *puVar2 = puVar4[2];
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d - %4d,%4d - %4d,%4d [%d]\n",uVar7,
                   uVar9);
        uVar9 = direct_config[1];
        puVar4 = puVar4 + 6;
        if (local_2c == uVar6) goto LAB_00012d70;
      }
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 6;
    } while (local_2c != uVar6);
LAB_00012d70:
    uVar7 = local_2c;
    param_1 = local_34;
  }
  if ((int)(local_30 << 0x1e) < 0) {
    if ((int)(local_30 << 0x1f) < 0) {
      if (0xd < uVar9) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> DRAW + FILL\n");
      }
      cVar1 = *(char *)(param_1 + 0x454);
      if (((cVar1 != *(char *)(param_1 + 0x404c)) ||
          (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
         ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456) ||
          (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))))) {
        *(char *)(param_1 + 0x404c) = cVar1;
        *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
        *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
        *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
        *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
      }
      if ((((*(char *)(param_1 + 0x854) != cVar1) ||
           (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
          (*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856))) ||
         (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))) {
        *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
        *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
        *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
        *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
        *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
      }
    }
    else {
      if (0xd < uVar9) {
        direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> FILL only\n");
      }
      if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x854)) ||
          (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x855))) ||
         ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x856) ||
          (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x857))))) {
        *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x854);
        *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x855);
        *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x856);
        *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x857);
        *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
      }
    }
    dfb_gfxcard_filltriangles(puVar10,uVar7);
    return 0;
  }
  if ((local_30 & 1) == 0) {
    if (0xd < uVar9) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> NEITHER DRAW NOR FILL?!!\n");
      return 0;
    }
  }
  else {
    if (0xd < uVar9) {
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> DRAW only\n");
    }
    if (((*(char *)(param_1 + 0x404c) != *(char *)(param_1 + 0x454)) ||
        (*(char *)(param_1 + 0x404d) != *(char *)(param_1 + 0x455))) ||
       ((*(char *)(param_1 + 0x404e) != *(char *)(param_1 + 0x456) ||
        (*(char *)(param_1 + 0x404f) != *(char *)(param_1 + 0x457))))) {
      *(char *)(param_1 + 0x404c) = *(char *)(param_1 + 0x454);
      *(char *)(param_1 + 0x404d) = *(char *)(param_1 + 0x455);
      *(char *)(param_1 + 0x404e) = *(char *)(param_1 + 0x456);
      *(char *)(param_1 + 0x404f) = *(char *)(param_1 + 0x457);
      *(uint *)(param_1 + 0x402c) = *(uint *)(param_1 + 0x402c) | 8;
    }
  }
  return 0;
}
