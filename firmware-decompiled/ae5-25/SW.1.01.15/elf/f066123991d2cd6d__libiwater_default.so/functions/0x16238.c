// 功能：实现 TEST_Transform_Points：转换、编码或序列化数据；调用 direct_debug_at_always、TEST_Transform_XY、s、direct_messages_bug、direct_messages_unimplemented，使用字符串 "-> MATRIX "，并访问全局量 LAB_00016262，根据条件分支处理。
// 名称：TEST_Transform_Points
// 地址：0x16238
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Points(byte *param_1,void *param_2,int param_3)

{
  ushort uVar1;
  longlong lVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  byte bVar11;
  undefined4 uVar12;
  byte *pbVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  int local_2c;

  uVar1 = *(ushort *)(param_1 + 2);
  uVar14 = (uint)uVar1;
  pbVar13 = param_1 + 4;
  if (direct_config[1] < 0xe) {
LAB_00016262:
    uVar6 = (uint)*param_1;
    bVar11 = param_1[1] & 0xf;
    if (-1 < (int)(uVar6 << 0x1f)) {
LAB_000162b2:
      if (-1 < (int)(uVar6 << 0x1e)) {
        return;
      }
      if (0xd < direct_config[1]) {
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> MATRIX\n");
        uVar6 = (uint)*param_1;
        if (((int)(uVar6 << 0x1f) < 0) && (*(short *)(param_1 + 2) != 0)) goto LAB_000162c4;
      }
      if (-1 < (int)(uVar6 << 0x1e)) {
        return;
      }
LAB_000162c4:
      if (param_3 == 0) {
        return;
      }
      pvVar8 = param_2;
      do {
        pvVar10 = (void *)((int)pvVar8 + 8);
        TEST_Transform_XY(bVar11,pbVar13,pvVar8,(int)pvVar8 + 4);
        pvVar8 = pvVar10;
      } while (pvVar10 != (void *)((int)param_2 + param_3 * 8));
      return;
    }
  }
  else {
    uVar17 = CONCAT44(param_3,param_2);
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p [%u] )\n",
               "TEST_Transform_Points",param_1,param_2,param_3);
    if (direct_config[1] < 0xe) goto LAB_00016262;
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> SCALAR 0x%x\n",param_1[1] & 0xf
               ,direct_config[1],uVar17);
    uVar6 = (uint)*param_1;
    bVar11 = param_1[1] & 0xf;
    if ((*param_1 & 1) == 0) goto LAB_000162b2;
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> TYPE   0x%08x\n",uVar14);
    }
  }
  if ((uVar1 & 0x300) != 0) {
    if ((int)(*direct_config << 0x1c) < 0) {
      return;
    }
    uVar12 = 0x18a;
    pcVar7 = "skew point";
LAB_00016302:
    direct_messages_bug("TEST_Transform_Points","transform.c",uVar12,pcVar7);
    return;
  }
  if ((uVar1 & 0x8000) != 0) {
    if ((int)(*direct_config << 0x1c) < 0) {
      return;
    }
    uVar12 = 399;
    pcVar7 = "rotate free point";
    goto LAB_00016302;
  }
  if (uVar14 == 0x1000) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_90\n");
    }
    if ((*direct_config & 0x10) != 0) {
      return;
    }
    if (DAT_0002b158 == '\0') {
      return;
    }
    direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x1a2);
    DAT_0002b158 = 0;
    return;
  }
  if (uVar14 < 0x1001) {
    if (uVar14 == 1) {
      return;
    }
    if (uVar14 == 2) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ZERO\n");
      }
      memset(param_2,0,param_3 << 3);
      return;
    }
    if (uVar14 == 0) {
      if (direct_config[1] < 0xe) {
        return;
      }
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  IDENTITY\n");
      return;
    }
  }
  else {
    if (uVar14 == 0x2000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_180\n");
      }
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b159 == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x1a7);
      DAT_0002b159 = 0;
      return;
    }
    if (uVar14 == 0x4000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_270\n");
      }
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b15a == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x1ac);
      DAT_0002b15a = 0;
      return;
    }
  }
  uVar6 = uVar14 & 4;
  if ((uVar1 & 4) != 0) {
    if (bVar11 == 2) {
      if (0xd < direct_config[1]) {
        uVar6 = *(uint *)(param_1 + 4);
        if ((int)uVar6 < 1) {
          local_2c = (int)-uVar6 >> 0x10;
          if (uVar6 == 0) {
            uVar12 = 0x2d;
            goto LAB_000167cc;
          }
          uVar12 = 0x2d;
          lVar2 = (longlong)(int)(-uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar12 = 0x20;
          local_2c = (int)uVar6 >> 0x10;
LAB_000167cc:
          lVar2 = (longlong)(int)(uVar6 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_X %c%4d.%05u\n",0,uVar12,local_2c,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(param_1 + 4);
        iVar9 = 0;
        do {
          *(int *)((int)param_2 + iVar9 * 8) =
               *(int *)((int)param_2 + iVar9 * 8) + (iVar5 + 0x8000 >> 0x10);
          iVar9 = iVar9 + 1;
        } while (iVar9 != param_3);
      }
    }
    else if (bVar11 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4.14f\n"
                   ,0,direct_config[1],(double)*(float *)(param_1 + 4));
      }
      if (param_3 != 0) {
        iVar5 = 0;
        fVar15 = *(float *)(param_1 + 4);
        do {
          *(int *)((int)param_2 + iVar5 * 8) =
               *(int *)((int)param_2 + iVar5 * 8) + (int)(fVar15 + 0.5);
          iVar5 = iVar5 + 1;
        } while (param_3 != iVar5);
      }
    }
    else if (bVar11 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4d\n",0,
                   *(undefined4 *)(param_1 + 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(param_1 + 4);
        iVar9 = 0;
        do {
          *(int *)((int)param_2 + iVar9 * 8) = *(int *)((int)param_2 + iVar9 * 8) + iVar5;
          iVar9 = iVar9 + 1;
        } while (iVar9 != param_3);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Points","transform.c",0x1c9,
                          "unexpected scalar type 0x%08x",bVar11);
    }
    uVar14 = uVar14 & 0xfffffffb;
    uVar6 = 1;
  }
  if ((uVar14 & 8) != 0) {
    if (bVar11 == 2) {
      if (0xd < direct_config[1]) {
        uVar4 = *(uint *)(pbVar13 + uVar6 * 4);
        if ((int)uVar4 < 1) {
          local_2c = (int)-uVar4 >> 0x10;
          if (uVar4 == 0) {
            uVar12 = 0x2d;
            goto LAB_000168d6;
          }
          uVar12 = 0x2d;
          lVar2 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar12 = 0x20;
          local_2c = (int)uVar4 >> 0x10;
LAB_000168d6:
          lVar2 = (longlong)(int)(uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_Y %c%4d.%05u\n",uVar6,uVar12,local_2c,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + (iVar5 + 0x8000 >> 0x10);
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (bVar11 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_Y %4.14f\n"
                   ,uVar6,pbVar13 + uVar6 * 4,(double)*(float *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        fVar15 = *(float *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + (int)(fVar15 + 0.5);
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (bVar11 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_Y %4d\n",
                   uVar6,*(undefined4 *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + iVar5;
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Points","transform.c",0x1e6,
                          "unexpected scalar type 0x%08x",bVar11);
    }
    uVar6 = uVar6 + 1;
    uVar14 = uVar14 & 0xfffffff7;
  }
  if ((uVar14 & 0x10) != 0) {
    if (bVar11 == 2) {
      if (0xd < direct_config[1]) {
        uVar4 = *(uint *)(pbVar13 + uVar6 * 4);
        if ((int)uVar4 < 1) {
          local_2c = (int)-uVar4 >> 0x10;
          if (uVar4 == 0) {
            uVar12 = 0x2d;
            goto LAB_000169ea;
          }
          uVar12 = 0x2d;
          lVar2 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          uVar12 = 0x20;
          local_2c = (int)uVar4 >> 0x10;
LAB_000169ea:
          lVar2 = (longlong)(int)(uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %c%4d.%05u\n"
                   ,uVar6,uVar12,local_2c,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        iVar9 = 0;
        do {
          *(int *)((int)param_2 + iVar9 * 8) =
               *(int *)((int)param_2 + iVar9 * 8) * iVar5 + 0x8000 >> 0x10;
          iVar9 = iVar9 + 1;
        } while (iVar9 != param_3);
      }
    }
    else if (bVar11 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4.14f\n",
                   uVar6,pbVar13 + uVar6 * 4,(double)*(float *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        iVar5 = 0;
        fVar15 = *(float *)(pbVar13 + uVar6 * 4);
        do {
          fVar16 = (float)VectorSignedToFloat(*(undefined4 *)((int)param_2 + iVar5 * 8),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *(int *)((int)param_2 + iVar5 * 8) = (int)(fVar16 * fVar15 + 0.5);
          iVar5 = iVar5 + 1;
        } while (iVar5 != param_3);
      }
    }
    else if (bVar11 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4d\n",uVar6,
                   *(undefined4 *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        iVar9 = 0;
        do {
          *(int *)((int)param_2 + iVar9 * 8) = iVar5 * *(int *)((int)param_2 + iVar9 * 8);
          iVar9 = iVar9 + 1;
        } while (iVar9 != param_3);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Points","transform.c",0x203,
                          "unexpected scalar type 0x%08x",bVar11);
    }
    uVar6 = uVar6 + 1;
    uVar14 = uVar14 & 0xffffffef;
  }
  if ((uVar14 & 0x20) != 0) {
    if (bVar11 == 2) {
      if (0xd < direct_config[1]) {
        uVar4 = *(uint *)(pbVar13 + uVar6 * 4);
        if ((int)uVar4 < 1) {
          iVar5 = (int)-uVar4 >> 0x10;
          if (uVar4 == 0) {
            uVar12 = 0x2d;
            goto LAB_00016aec;
          }
          uVar12 = 0x2d;
          lVar2 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        else {
          iVar5 = (int)uVar4 >> 0x10;
          uVar12 = 0x20;
LAB_00016aec:
          lVar2 = (longlong)(int)(uVar4 & 0xffff) * 99999;
          uVar3 = FUN_00019b58((int)lVar2,(int)((ulonglong)lVar2 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %c%4d.%05u\n"
                   ,uVar6,uVar12,iVar5,uVar3);
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) * iVar5 + 0x8000 >> 0x10;
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (bVar11 == 4) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4.14f\n",
                   uVar6,pbVar13 + uVar6 * 4,(double)*(float *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        fVar15 = *(float *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          fVar16 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 4),
                                              (byte)(in_fpscr >> 0x16) & 3);
          *(int *)((int)pvVar8 + 4) = (int)(fVar16 * fVar15 + 0.5);
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (bVar11 == 1) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4d\n",uVar6,
                   *(undefined4 *)(pbVar13 + uVar6 * 4));
      }
      if (param_3 != 0) {
        iVar5 = *(int *)(pbVar13 + uVar6 * 4);
        pvVar8 = param_2;
        do {
          pvVar10 = (void *)((int)pvVar8 + 8);
          *(int *)((int)pvVar8 + 4) = iVar5 * *(int *)((int)pvVar8 + 4);
          pvVar8 = pvVar10;
        } while ((void *)((int)param_2 + param_3 * 8) != pvVar10);
      }
    }
    else if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Points","transform.c",0x220,
                          "unexpected scalar type 0x%08x",bVar11);
    }
    uVar14 = uVar14 & 0xffffffdf;
  }
  if ((uVar14 & 0x40) != 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_X\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b15b != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x229);
      DAT_0002b15b = '\0';
    }
    uVar14 = uVar14 & 0xffffffbf;
  }
  if ((uVar14 & 0x80) != 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_Y\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b15c != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x22f);
      DAT_0002b15c = '\0';
    }
    uVar14 = uVar14 & 0xffffff7f;
  }
  uVar6 = uVar14 & 0xf000;
  if (uVar6 == 0x2000) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_180\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b15e != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x23b);
      DAT_0002b15e = '\0';
    }
  }
  else {
    if (uVar6 < 0x2001) {
      if (uVar6 == 0x1000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_90\n");
        }
        if (((*direct_config & 0x10) == 0) && (DAT_0002b15d != '\0')) {
          direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x236);
          DAT_0002b15d = '\0';
        }
        goto LAB_000165c6;
      }
    }
    else if (uVar6 == 0x4000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_270\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b15f != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Points","transform.c",0x240);
        DAT_0002b15f = '\0';
      }
      goto LAB_000165c6;
    }
    if (-1 < (int)(*direct_config << 0x1c)) {
      direct_messages_bug("TEST_Transform_Points","transform.c",0x247,
                          "unexpected rotation flags 0x%08x",uVar6);
    }
  }
LAB_000165c6:
  if (((uVar14 & 0xffff0fff) != 0) && (-1 < (int)(*direct_config << 0x1d))) {
    direct_messages_warn
              ("TEST_Transform_Points","transform.c",0x24e,"unhandled flags 0x%08x",
               uVar14 & 0xffff0fff);
  }
  return;
}
