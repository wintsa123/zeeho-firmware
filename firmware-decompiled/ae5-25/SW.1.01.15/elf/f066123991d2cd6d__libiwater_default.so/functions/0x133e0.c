// 功能：实现 TEST_Render_Quadrangle：检查条件或比较数据并返回判断结果；调用 direct_debug_at_always、s、TEST_Transform_Points、dfb_gfxcard_fillquadrangles，使用字符串 "%s( %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_0002b0e0，根据条件分支处理。
// 名称：TEST_Render_Quadrangle
// 地址：0x133e0
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

undefined4 TEST_Render_Quadrangle(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  bool bVar9;
  uint auStack_38 [3];
  uint *local_2c [2];

  uVar3 = (param_4 & 0x3fffffff) >> 1;
  puVar4 = auStack_38 + uVar3 * -2;
  uVar5 = *(uint *)(direct_config + 4);
  if (uVar5 < 0xe) {
    if (param_4 == 0) {
      return 0;
    }
  }
  else {
    *puVar4 = param_4;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_0002b0e0,"%s( %p [%u] )\n","TEST_Render_Quadrangle",param_3);
    uVar5 = *(uint *)(direct_config + 4);
    if (param_4 == 0) {
      if (uVar5 < 0xe) {
        return 0;
      }
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d points\n",0);
      return 0;
    }
  }
  uVar2 = 0;
  do {
    puVar1 = *(uint **)(param_3 + 4 + uVar2 * 4);
    (auStack_38 + uVar3 * -2 + 2)[uVar2] = *(uint *)(param_3 + uVar2 * 4);
    local_2c[uVar3 * -2 + uVar2] = puVar1;
    uVar2 = uVar2 + 2;
  } while (uVar2 < param_4);
  puVar1 = (uint *)(param_4 - 1 >> 1);
  if (0xd < uVar5) {
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %d points\n",(int)puVar1 + 1);
  }
  auStack_38[2] = param_1;
  local_2c[0] = auStack_38 + uVar3 * -2 + 2;
  puVar7 = (uint *)0x0;
  while( true ) {
    puVar8 = (uint *)((int)puVar7 + 1);
    uVar5 = auStack_38[2];
    puVar6 = local_2c[0];
    if (0xd < *(uint *)(direct_config + 4)) {
      puVar6 = local_2c[uVar3 * -2 + (int)puVar7 * 2];
      uVar5 = local_2c[0][(int)puVar7 * 2];
      *puVar4 = (uint)puVar7;
      direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d [%d]\n",uVar5,puVar6);
      uVar5 = auStack_38[2];
      puVar6 = local_2c[0];
    }
    auStack_38[2] = uVar5;
    local_2c[0] = puVar6;
    if (puVar1 == puVar7) break;
    puVar7 = puVar8;
  }
  TEST_Transform_Points(uVar5 + 0x114,puVar6,puVar8);
  auStack_38[2] = uVar5;
  local_2c[0] = puVar8;
  puVar1 = (uint *)0x0;
  do {
    while (*(uint *)(direct_config + 4) < 0xe) {
      bVar9 = puVar1 == puVar7;
      puVar1 = (uint *)((int)puVar1 + 1);
      if (bVar9) goto LAB_000134da;
    }
    puVar8 = local_2c[uVar3 * -2 + (int)puVar1 * 2];
    uVar5 = puVar6[(int)puVar1 * 2];
    *puVar4 = (uint)puVar1;
    direct_debug_at_always(&PTR_s_IWater_Interface_0002b0e0,"  -> %4d,%4d [%d]\n",uVar5,puVar8);
    bVar9 = puVar1 != puVar7;
    puVar1 = (uint *)((int)puVar1 + 1);
  } while (bVar9);
LAB_000134da:
  if ((((*(char *)(auStack_38[2] + 0x404c) != *(char *)(auStack_38[2] + 0x854)) ||
       (*(char *)(auStack_38[2] + 0x404d) != *(char *)(auStack_38[2] + 0x855))) ||
      (*(char *)(auStack_38[2] + 0x404e) != *(char *)(auStack_38[2] + 0x856))) ||
     (*(char *)(auStack_38[2] + 0x404f) != *(char *)(auStack_38[2] + 0x857))) {
    *(char *)(auStack_38[2] + 0x404c) = *(char *)(auStack_38[2] + 0x854);
    *(char *)(auStack_38[2] + 0x404d) = *(char *)(auStack_38[2] + 0x855);
    *(char *)(auStack_38[2] + 0x404e) = *(char *)(auStack_38[2] + 0x856);
    *(char *)(auStack_38[2] + 0x404f) = *(char *)(auStack_38[2] + 0x857);
    *(uint *)(auStack_38[2] + 0x402c) = *(uint *)(auStack_38[2] + 0x402c) | 8;
  }
  dfb_gfxcard_fillquadrangles(puVar6,(int)local_2c[0] >> 2);
  return 0;
}
