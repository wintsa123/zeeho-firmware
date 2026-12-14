// 功能：实现 TEST_Transform_Regions：转换、编码或序列化数据；调用 direct_debug_at_always、s、direct_messages_unimplemented、memset、FUN_00019b58，使用字符串 "%s( %p, %p [%u] ) "，并访问全局量 PTR_s_IWater_Interface_TEST_Transform_0002b180，根据条件分支处理。
// 名称：TEST_Transform_Regions
// 地址：0x17bb4
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

void TEST_Transform_Regions(byte *param_1,void *param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  byte bVar6;
  byte *pbVar7;
  void *pvVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  uint in_fpscr;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  int local_2c;

  pbVar7 = param_1 + 4;
  if (0xd < direct_config[1]) {
    uVar15 = CONCAT44(param_3,param_2);
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"%s( %p, %p [%u] )\n",
               "TEST_Transform_Regions",param_1,param_2,param_3);
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> SCALAR 0x%x\n",
                 param_1[1] & 0xf,direct_config[1],uVar15);
    }
  }
  bVar6 = param_1[1] & 0xf;
  if (-1 < (int)((uint)*param_1 << 0x1f)) goto LAB_00017d02;
  if (direct_config[1] < 0xe) {
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if (uVar4 == 0x1000) {
LAB_00017fba:
      if ((*direct_config & 0x10) != 0) {
        return;
      }
      if (DAT_0002b168 == '\0') {
        return;
      }
      direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x372);
      DAT_0002b168 = 0;
      return;
    }
    if (uVar4 < 0x1001) {
      if (uVar4 == 1) goto LAB_00017d02;
      if (uVar4 == 2) {
LAB_00011018:
        memset(param_2,0,param_3 << 4);
        return;
      }
      if (uVar4 == 0) {
        return;
      }
    }
    else {
      if (uVar4 == 0x2000) {
LAB_00017f6e:
        if ((*direct_config & 0x10) != 0) {
          return;
        }
        if (DAT_0002b169 == '\0') {
          return;
        }
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x377);
        DAT_0002b169 = 0;
        return;
      }
      if (uVar4 == 0x4000) {
LAB_00017ee0:
        if ((*direct_config & 0x10) != 0) {
          return;
        }
        if (DAT_0002b16a == '\0') {
          return;
        }
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x37c);
        DAT_0002b16a = 0;
        return;
      }
    }
  }
  else {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  -> TYPE   0x%08x\n",
               *(undefined2 *)(param_1 + 2));
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if (uVar4 == 0x1000) {
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_90\n");
      }
      goto LAB_00017fba;
    }
    if (uVar4 < 0x1001) {
      if (uVar4 == 1) goto LAB_00017d02;
      if (uVar4 == 2) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ZERO\n");
        }
        goto LAB_00011018;
      }
      if (uVar4 == 0) {
        if (direct_config[1] < 0xe) {
          return;
        }
        direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  IDENTITY\n");
        return;
      }
    }
    else {
      if (uVar4 == 0x2000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_180\n");
        }
        goto LAB_00017f6e;
      }
      if (uVar4 == 0x4000) {
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  ROTATE_Q_270\n");
        }
        goto LAB_00017ee0;
      }
    }
  }
  if ((uVar4 & 4) == 0) {
    iVar9 = 0;
    if ((uVar4 & 8) != 0) {
      if (bVar6 == 2) {
        iVar9 = 1;
        iVar3 = 0;
LAB_00018682:
        if (0xd < direct_config[1]) {
          iVar11 = (int)*(uint *)(pbVar7 + iVar3 * 4) >> 0x10;
          if (iVar11 < 1) {
            if (iVar11 == 0) {
              local_2c = 0x2d;
              goto LAB_0001869e;
            }
            local_2c = 0x2d;
            uVar10 = FUN_00019b58((int)((longlong)-iVar11 * 99999),
                                  (int)((ulonglong)((longlong)-iVar11 * 99999) >> 0x20),0xffff,0);
          }
          else {
            local_2c = 0x20;
LAB_0001869e:
            lVar1 = (ulonglong)(*(uint *)(pbVar7 + iVar3 * 4) >> 0x10) * 99999;
            uVar10 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] TRANSLATE_Y %c%4d.%05u\n",iVar3,local_2c,0,uVar10);
        }
        if (param_3 != 0) {
          iVar3 = *(int *)(pbVar7 + iVar3 * 4) + 0x8000 >> 0x10;
          pvVar8 = param_2;
          do {
            pvVar5 = (void *)((int)pvVar8 + 0x10);
            *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + iVar3;
            *(int *)((int)pvVar8 + 0xc) = *(int *)((int)pvVar8 + 0xc) + iVar3;
            pvVar8 = pvVar5;
          } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
        }
      }
      else if (bVar6 == 4) {
        iVar9 = 1;
        iVar3 = 0;
LAB_00018616:
        if (0xd < direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] TRANSLATE_Y %4.14f\n",iVar3,pbVar7 + iVar3 * 4,
                     (double)*(float *)(pbVar7 + iVar3 * 4));
        }
        if (param_3 != 0) {
          fVar12 = *(float *)(pbVar7 + iVar3 * 4);
          pvVar8 = param_2;
          do {
            pvVar5 = (void *)((int)pvVar8 + 0x10);
            *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + (int)(fVar12 + 0.5);
            *(int *)((int)pvVar8 + 0xc) = *(int *)((int)pvVar8 + 0xc) + (int)(fVar12 + 0.5);
            pvVar8 = pvVar5;
          } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
        }
      }
      else {
        iVar9 = 0;
        if (bVar6 == 1) {
          iVar3 = 0;
          iVar9 = 1;
LAB_000181b4:
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                       "  ->  [%d] TRANSLATE_Y %4d\n",iVar3,*(undefined4 *)(pbVar7 + iVar3 * 4));
          }
          if (param_3 != 0) {
            iVar3 = *(int *)(pbVar7 + iVar3 * 4);
            pvVar8 = param_2;
            do {
              pvVar5 = (void *)((int)pvVar8 + 0x10);
              *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) + iVar3;
              *(int *)((int)pvVar8 + 0xc) = *(int *)((int)pvVar8 + 0xc) + iVar3;
              pvVar8 = pvVar5;
            } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
          }
        }
        else {
LAB_00017d60:
          if ((int)(*direct_config << 0x1c) < 0) {
            iVar9 = iVar9 + 1;
            goto LAB_00017d72;
          }
          iVar9 = iVar9 + 1;
          direct_messages_bug("TEST_Transform_Regions","transform.c",0x3bd,
                              "unexpected scalar type 0x%08x",bVar6);
        }
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
LAB_00017d72:
    if ((int)(uVar4 << 0x1b) < 0) {
      if (bVar6 == 2) {
LAB_0001841e:
        if (0xd < direct_config[1]) {
          uVar4 = *(uint *)(pbVar7 + iVar9 * 4);
          if ((int)uVar4 < 1) {
            local_2c = (int)-uVar4 >> 0x10;
            if (uVar4 == 0) {
              uVar10 = 0x2d;
              goto LAB_0001843a;
            }
            uVar10 = 0x2d;
            lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          else {
            uVar10 = 0x20;
            local_2c = (int)uVar4 >> 0x10;
LAB_0001843a:
            lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] SCALE_X %c%4d.%05u\n",iVar9,uVar10,local_2c,uVar2);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if (param_3 != 0) {
          iVar11 = *(int *)(pbVar7 + iVar9 * 4);
          iVar3 = (int)param_2 + 8;
          pvVar8 = param_2;
          do {
            pvVar5 = (void *)((int)pvVar8 + 0x10);
            *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) * iVar11 + 0x8000 >> 0x10;
            *(int *)((int)pvVar8 + 8) = *(int *)((int)pvVar8 + 8) * iVar11 + 0x8000 >> 0x10;
            iVar3 = iVar3 + 0x10;
            pvVar8 = pvVar5;
          } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
        }
      }
      else {
LAB_00017d7c:
        if (bVar6 == 4) {
LAB_000182f6:
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4.14f\n"
                       ,iVar9,pbVar7 + iVar9 * 4,(double)*(float *)(pbVar7 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            fVar12 = *(float *)(pbVar7 + iVar9 * 4);
            iVar3 = (int)param_2 + 8;
            pvVar8 = param_2;
            do {
              pvVar5 = (void *)((int)pvVar8 + 0x10);
              fVar13 = (float)VectorSignedToFloat(*(undefined4 *)(iVar3 + -8),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              *(int *)(iVar3 + -8) = (int)(fVar13 * fVar12 + 0.5);
              fVar13 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 8),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              *(int *)((int)pvVar8 + 8) = (int)(fVar13 * fVar12 + 0.5);
              iVar3 = iVar3 + 0x10;
              pvVar8 = pvVar5;
            } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
          }
        }
        else {
          if (bVar6 == 1) goto LAB_00018218;
          if (-1 < (int)(*direct_config << 0x1c)) {
            direct_messages_bug("TEST_Transform_Regions","transform.c",0x3de,
                                "unexpected scalar type 0x%08x",bVar6);
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
        }
      }
LAB_00017d94:
      iVar9 = iVar9 + 1;
    }
LAB_00017d98:
    if ((int)(uVar4 << 0x1a) < 0) {
      if (bVar6 == 2) {
        if (0xd < direct_config[1]) {
          uVar4 = *(uint *)(pbVar7 + iVar9 * 4);
          if ((int)uVar4 < 1) {
            local_2c = (int)-uVar4 >> 0x10;
            if (uVar4 == 0) {
              uVar10 = 0x2d;
              goto LAB_000185a0;
            }
            uVar10 = 0x2d;
            lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          else {
            uVar10 = 0x20;
            local_2c = (int)uVar4 >> 0x10;
LAB_000185a0:
            lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
            uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
          }
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                     "  ->  [%d] SCALE_Y %c%4d.%05u\n",iVar9,uVar10,local_2c,uVar2);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if (param_3 != 0) {
          iVar3 = *(int *)(pbVar7 + iVar9 * 4);
          pvVar8 = param_2;
          do {
            pvVar5 = (void *)((int)pvVar8 + 0x10);
            *(int *)((int)pvVar8 + 4) = *(int *)((int)pvVar8 + 4) * iVar3 + 0x8000 >> 0x10;
            *(int *)((int)pvVar8 + 0xc) = *(int *)((int)pvVar8 + 0xc) * iVar3 + 0x8000 >> 0x10;
            pvVar8 = pvVar5;
          } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
        }
      }
      else {
LAB_00017da2:
        if (bVar6 == 4) {
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4.14f\n"
                       ,iVar9,pbVar7 + iVar9 * 4,(double)*(float *)(pbVar7 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            fVar12 = *(float *)(pbVar7 + iVar9 * 4);
            pvVar8 = param_2;
            do {
              pvVar5 = (void *)((int)pvVar8 + 0x10);
              fVar13 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 4),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              fVar14 = (float)VectorSignedToFloat(*(undefined4 *)((int)pvVar8 + 0xc),
                                                  (byte)(in_fpscr >> 0x16) & 3);
              *(int *)((int)pvVar8 + 4) = (int)(fVar13 * fVar12 + 0.5);
              *(int *)((int)pvVar8 + 0xc) = (int)(fVar14 * fVar12 + 0.5);
              pvVar8 = pvVar5;
            } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
          }
        }
        else if (bVar6 == 1) {
          if (0xd < direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_Y %4d\n",
                       iVar9,*(undefined4 *)(pbVar7 + iVar9 * 4));
            uVar4 = (uint)*(ushort *)(param_1 + 2);
          }
          if (param_3 != 0) {
            iVar3 = *(int *)(pbVar7 + iVar9 * 4);
            pvVar8 = param_2;
            do {
              pvVar5 = (void *)((int)pvVar8 + 0x10);
              *(int *)((int)pvVar8 + 4) = iVar3 * *(int *)((int)pvVar8 + 4);
              *(int *)((int)pvVar8 + 0xc) = iVar3 * *(int *)((int)pvVar8 + 0xc);
              pvVar8 = pvVar5;
            } while (pvVar5 != (void *)((int)param_2 + param_3 * 0x10));
          }
        }
        else if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_bug("TEST_Transform_Regions","transform.c",0x3ff,
                              "unexpected scalar type 0x%08x",bVar6);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
      }
      iVar9 = iVar9 + 1;
    }
  }
  else {
    if (bVar6 == 2) {
      if (0xd < direct_config[1]) {
        uVar4 = *(uint *)(param_1 + 4);
        if ((int)uVar4 < 1) {
          iVar3 = (int)-uVar4 >> 0x10;
          if (uVar4 == 0) {
            uVar10 = 0x2d;
            goto LAB_0001839c;
          }
          uVar10 = 0x2d;
          lVar1 = (longlong)(int)(-uVar4 & 0xffff) * 99999;
          uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
        }
        else {
          iVar3 = (int)uVar4 >> 0x10;
          uVar10 = 0x20;
LAB_0001839c:
          lVar1 = (longlong)(int)(uVar4 & 0xffff) * 99999;
          uVar2 = FUN_00019b58((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),0xffff,0);
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,
                   "  ->  [%d] TRANSLATE_X %c%4d.%05u\n",0,uVar10,iVar3,uVar2);
      }
      if (param_3 != 0) {
        iVar9 = *(int *)(param_1 + 4) + 0x8000 >> 0x10;
        iVar3 = (int)param_2 + 8;
        pvVar8 = param_2;
        do {
          pvVar5 = (void *)((int)pvVar8 + 0x10);
          *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) + iVar9;
          *(int *)((int)pvVar8 + 8) = *(int *)((int)pvVar8 + 8) + iVar9;
          iVar3 = iVar3 + 0x10;
          pvVar8 = pvVar5;
        } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      if ((int)(uVar4 << 0x1c) < 0) {
        iVar9 = 2;
        iVar3 = 1;
        goto LAB_00018682;
      }
      if ((int)(uVar4 << 0x1b) < 0) {
        iVar9 = 1;
        goto LAB_0001841e;
      }
LAB_0001878a:
      iVar9 = 1;
      goto LAB_00017d98;
    }
    if (bVar6 != 4) {
      if (bVar6 != 1) {
        if (-1 < (int)(*direct_config << 0x1c)) {
          direct_messages_bug("TEST_Transform_Regions","transform.c",0x39c,
                              "unexpected scalar type 0x%08x",bVar6);
          uVar4 = (uint)*(ushort *)(param_1 + 2);
        }
        if ((int)(uVar4 << 0x1c) < 0) {
          iVar9 = 1;
          goto LAB_00017d60;
        }
        if (-1 < (int)(uVar4 << 0x1b)) goto LAB_0001878a;
        iVar9 = 1;
        goto LAB_00017d7c;
      }
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4d\n",0,
                   *(undefined4 *)(param_1 + 4));
      }
      if (param_3 != 0) {
        iVar9 = *(int *)(param_1 + 4);
        iVar3 = (int)param_2 + 8;
        pvVar8 = param_2;
        do {
          pvVar5 = (void *)((int)pvVar8 + 0x10);
          *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) + iVar9;
          *(int *)((int)pvVar8 + 8) = *(int *)((int)pvVar8 + 8) + iVar9;
          iVar3 = iVar3 + 0x10;
          pvVar8 = pvVar5;
        } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
      }
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      if ((int)(uVar4 << 0x1c) < 0) {
        iVar9 = 2;
        iVar3 = 1;
        goto LAB_000181b4;
      }
      if (-1 < (int)(uVar4 << 0x1b)) goto LAB_0001879e;
      iVar9 = 1;
LAB_00018218:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SCALE_X %4d\n",iVar9,
                   *(undefined4 *)(pbVar7 + iVar9 * 4));
        uVar4 = (uint)*(ushort *)(param_1 + 2);
      }
      if (param_3 != 0) {
        iVar11 = *(int *)(pbVar7 + iVar9 * 4);
        iVar3 = (int)param_2 + 8;
        pvVar8 = param_2;
        do {
          pvVar5 = (void *)((int)pvVar8 + 0x10);
          *(int *)(iVar3 + -8) = iVar11 * *(int *)(iVar3 + -8);
          *(int *)((int)pvVar8 + 8) = iVar11 * *(int *)((int)pvVar8 + 8);
          iVar3 = iVar3 + 0x10;
          pvVar8 = pvVar5;
        } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
      }
      goto LAB_00017d94;
    }
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] TRANSLATE_X %4.14f\n",0
                 ,direct_config[1],(double)*(float *)(param_1 + 4));
    }
    if (param_3 != 0) {
      fVar12 = *(float *)(param_1 + 4);
      iVar3 = (int)param_2 + 8;
      pvVar8 = param_2;
      do {
        pvVar5 = (void *)((int)pvVar8 + 0x10);
        *(int *)(iVar3 + -8) = *(int *)(iVar3 + -8) + (int)(fVar12 + 0.5);
        *(int *)((int)pvVar8 + 8) = *(int *)((int)pvVar8 + 8) + (int)(fVar12 + 0.5);
        iVar3 = iVar3 + 0x10;
        pvVar8 = pvVar5;
      } while ((void *)((int)param_2 + param_3 * 0x10) != pvVar5);
    }
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    if ((int)(uVar4 << 0x1c) < 0) {
      iVar9 = 2;
      iVar3 = 1;
      goto LAB_00018616;
    }
    if ((int)(uVar4 << 0x1b) < 0) {
      iVar9 = 1;
      goto LAB_000182f6;
    }
LAB_0001879e:
    iVar9 = 1;
    if ((int)(uVar4 << 0x1a) < 0) goto LAB_00017da2;
  }
  if ((int)(uVar4 << 0x19) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_X\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b16b != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x407);
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      DAT_0002b16b = '\0';
    }
    else {
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
  }
  if ((int)(uVar4 << 0x18) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always(&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      FLIP_Y\n");
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b16c != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x40b);
      uVar4 = (uint)*(ushort *)(param_1 + 2);
      DAT_0002b16c = '\0';
    }
    else {
      uVar4 = (uint)*(ushort *)(param_1 + 2);
    }
  }
  if ((int)(uVar4 << 0x17) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SKEW_X\n",iVar9);
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b16d != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x410);
      DAT_0002b16d = '\0';
    }
    uVar4 = (uint)*(ushort *)(param_1 + 2);
    iVar9 = iVar9 + 1;
  }
  if ((int)(uVar4 << 0x16) < 0) {
    if (0xd < direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] SKEW_Y\n",iVar9);
    }
    if (((*direct_config & 0x10) == 0) && (DAT_0002b16e != '\0')) {
      direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x415);
      DAT_0002b16e = '\0';
    }
    iVar9 = iVar9 + 1;
    uVar4 = *(ushort *)(param_1 + 2) & 0xf000;
    if (uVar4 == 0x2000) {
LAB_0001807c:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_180\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b170 != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x420);
        DAT_0002b170 = '\0';
      }
    }
    else if (uVar4 < 0x2001) {
      if (uVar4 != 0x1000) {
LAB_000186fc:
        if ((int)(*direct_config << 0x1c) < 0) {
          return;
        }
        goto LAB_00018044;
      }
LAB_00017e88:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_90\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b16f != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x41b);
        DAT_0002b16f = '\0';
      }
    }
    else if (uVar4 == 0x4000) {
LAB_00018122:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->      ROTATE_Q_270\n");
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b171 != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x425);
        DAT_0002b171 = '\0';
      }
    }
    else {
      if (uVar4 != 0x8000) goto LAB_000186fc;
LAB_00017cc2:
      if (0xd < direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_TEST_Transform_0002b180,"  ->  [%d] ROTATE_FREE\n",iVar9)
        ;
      }
      if (((*direct_config & 0x10) == 0) && (DAT_0002b172 != '\0')) {
        direct_messages_unimplemented("TEST_Transform_Regions","transform.c",0x42a);
        DAT_0002b172 = '\0';
      }
    }
  }
  else {
    uVar4 = uVar4 & 0xf000;
    if (uVar4 == 0x2000) goto LAB_0001807c;
    if (uVar4 < 0x2001) {
      if (uVar4 == 0x1000) goto LAB_00017e88;
    }
    else {
      if (uVar4 == 0x4000) goto LAB_00018122;
      if (uVar4 == 0x8000) goto LAB_00017cc2;
    }
    if ((int)(*direct_config << 0x1c) < 0) goto joined_r0x00018166;
LAB_00018044:
    direct_messages_bug("TEST_Transform_Regions","transform.c",0x432,
                        "unexpected rotation flags 0x%08x",uVar4);
  }
joined_r0x00018166:
  if (iVar9 != 0) {
    return;
  }
LAB_00017d02:
  TEST_Transform_TypeToMatrix_16_16(param_1);
  if (param_3 != 0) {
    pvVar8 = (void *)((int)param_2 + param_3 * 0x10);
    do {
      TEST_Transform_XY(bVar6,pbVar7,param_2,(int)param_2 + 4);
      iVar9 = (int)param_2 + 0xc;
      iVar3 = (int)param_2 + 8;
      param_2 = (void *)((int)param_2 + 0x10);
      TEST_Transform_XY(bVar6,pbVar7,iVar3,iVar9);
    } while (param_2 != pvVar8);
  }
  return;
}
