// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 direct_debug_at_always、s、MATRIX、FUN_00019b58、direct_messages_bug，使用字符串 "%s( state %p, attribute %p, transform %p ) "，并访问全局量 PTR_s_IWater_Interface_default_Impleme_0002b100，按多分支选择处理路径。
// 名称：FUN_00013db4
// 地址：0x13db4
// 组件：libiwater_default.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00013db4(undefined4 param_1,int param_2,undefined4 param_3,float *param_4)

{
  byte bVar1;
  ushort uVar2;
  longlong lVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  uint uVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  uint *puVar11;
  uint *puVar12;
  int *piVar13;
  uint uVar14;
  float *pfVar15;
  int iVar16;
  uint uVar17;
  undefined8 uVar18;
  float local_50;
  float fStack_4c;
  float fStack_48;
  float fStack_44;
  float local_40;
  float fStack_3c;
  float fStack_38;
  float fStack_34;
  float local_30;
  float fStack_2c;

  if (0xd < (uint)direct_config[1]) {
    uVar18 = CONCAT44(param_4,param_2);
    direct_debug_at_always
              (&PTR_s_IWater_Interface_default_Impleme_0002b100,
               "%s( state %p, attribute %p, transform %p )\n","SetAttribute_Transform",param_1,
               param_2,param_4);
    if (0xd < (uint)direct_config[1]) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  -> SCALAR 0x%x\n",
                 *(byte *)((int)param_4 + 1) & 0xf,direct_config[1],uVar18);
    }
  }
  uVar7 = (uint)*(byte *)param_4;
  uVar17 = *(byte *)((int)param_4 + 1) & 0xf;
  if (-1 < (int)(uVar7 << 0x1f)) {
    uVar14 = uVar7 & 2;
    if ((*(byte *)param_4 & 2) == 0) {
      if (-1 < (int)(uVar7 << 0x1b)) goto switchD_00014264_caseD_5;
      uVar4 = direct_config[1];
    }
    else {
LAB_00013de8:
      uVar4 = direct_config[1];
LAB_00013dec:
      if (uVar4 < 0xe) {
LAB_00013df2:
        uVar14 = 6;
      }
      else {
        uVar14 = 6;
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  -> MATRIX (overrides type)\n"
                  );
LAB_00013fd8:
        if (0xd < (uint)direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  -> %d values\n",uVar14);
        }
      }
      if (uVar17 == 2) {
        uVar7 = 0;
        do {
          if (0xd < (uint)direct_config[1]) {
            fVar6 = param_4[uVar7 + 1];
            uVar8 = 0x2d;
            iVar16 = (int)fVar6 >> 0x10;
            if ((int)fVar6 < 1) {
              iVar16 = -(int)fVar6 >> 0x10;
              if (fVar6 == 0.0) goto LAB_00014028;
              lVar3 = (longlong)(int)(-(int)fVar6 & 0xffff) * 99999;
              uVar5 = FUN_00019b58((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xffff,0);
            }
            else {
              uVar8 = 0x20;
LAB_00014028:
              lVar3 = (longlong)(int)((uint)fVar6 & 0xffff) * 99999;
              uVar5 = FUN_00019b58((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0xffff,0);
            }
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] %c%4d.%05u\n",
                       uVar7,uVar8,iVar16,uVar5);
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 != uVar14);
        uVar7 = (uint)*(byte *)param_4;
      }
      else if (uVar17 == 4) {
        iVar16 = 0;
        while( true ) {
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] %4.14f\n",iVar16
                       ,param_4 + iVar16,(double)(param_4 + iVar16)[1]);
          }
          if (iVar16 + 1U == uVar14) break;
          iVar16 = iVar16 + 1;
        }
        uVar7 = (uint)*(byte *)param_4;
      }
      else if (uVar17 == 1) {
        iVar16 = 0;
        while( true ) {
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] %4d\n",iVar16,
                       param_4[iVar16 + 1]);
          }
          if (iVar16 + 1U == uVar14) break;
          iVar16 = iVar16 + 1;
        }
        uVar7 = (uint)*(byte *)param_4;
      }
      else {
        if (-1 < *direct_config << 0x1c) {
          direct_messages_bug("SetAttribute_Transform","iwater_default.c",0x25f,
                              "unexpected scalar type 0x%08x",uVar17);
        }
        uVar7 = (uint)*(byte *)param_4;
      }
LAB_00013e16:
      if (-1 < (int)(uVar7 << 0x1b)) goto LAB_00013e1c;
      uVar14 = uVar14 << 2;
      uVar4 = direct_config[1];
    }
LAB_00013eac:
    uVar7 = uVar7 & 0xffffffef;
    if (0xd < uVar4) {
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  => REPLACE (0x%08x)\n",uVar7);
    }
LAB_00013ec6:
    *(char *)(param_2 + 0x14) = (char)uVar7;
    *(byte *)(param_2 + 0x15) = *(byte *)(param_2 + 0x15) & 0xf0 | (byte)uVar17;
    if ((int)(uVar7 << 0x1f) < 0) {
      *(undefined2 *)(param_2 + 0x16) = *(undefined2 *)((int)param_4 + 2);
    }
    (*direct_memcpy)(param_2 + 0x18,param_4 + 1,uVar14);
    return 0;
  }
  if (0xd < (uint)direct_config[1]) {
    direct_debug_at_always
              (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  -> TYPE   0x%08x\n",
               *(undefined2 *)((int)param_4 + 2));
    uVar4 = (uint)*(ushort *)((int)param_4 + 2);
    if (uVar4 != 0x1000) goto LAB_00013e78;
    if ((uint)direct_config[1] < 0xe) goto LAB_00013e90;
    direct_debug_at_always(&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  ROTATE_Q_90\n");
    bVar1 = *(byte *)param_4;
    goto joined_r0x00013fc0;
  }
  uVar4 = (uint)*(ushort *)((int)param_4 + 2);
  if (uVar4 != 0x1000) {
LAB_00013e78:
    if (uVar4 < 0x1001) {
      if (uVar4 == 1) {
        if ((uint)direct_config[1] < 0xe) {
          return 0x192fa3b1;
        }
        direct_debug_at_always(&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  UNKNOWN!?\n")
        ;
        return 0x192fa3b1;
      }
      if (uVar4 == 2) {
        if ((uint)direct_config[1] < 0xe) goto LAB_00013e90;
        direct_debug_at_always(&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  ZERO\n");
        bVar1 = *(byte *)param_4;
        goto joined_r0x00013fc0;
      }
      if (uVar4 != 0) goto LAB_00014192;
      uVar4 = direct_config[1];
      if (uVar4 < 0xe) {
        uVar7 = (uint)*(byte *)param_4;
        if (-1 < (int)(uVar7 << 0x1b)) {
          return 0;
        }
        if ((int)(uVar7 << 0x1e) < 0) goto LAB_00013df2;
LAB_00013f12:
        uVar14 = 0;
        goto LAB_00013eac;
      }
      direct_debug_at_always(&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  IDENTITY\n");
      uVar7 = (uint)*(byte *)param_4;
      if ((*(byte *)param_4 & 0x10) == 0) {
        if ((uint)direct_config[1] < 0xe) {
          return 0;
        }
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  NO REPLACE!?\n");
        return 0;
      }
      uVar4 = direct_config[1];
      if (-1 < (int)(uVar7 << 0x1e)) goto LAB_00013f12;
      goto LAB_00013dec;
    }
    if (uVar4 == 0x2000) {
      if ((uint)direct_config[1] < 0xe) {
LAB_00013e90:
        uVar7 = (uint)*(byte *)param_4;
        goto LAB_00013e92;
      }
      direct_debug_at_always
                (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  ROTATE_Q_180\n");
      bVar1 = *(byte *)param_4;
joined_r0x00013fc0:
      uVar7 = (uint)bVar1;
      uVar14 = uVar7 & 2;
      if ((bVar1 & 2) != 0) goto LAB_00013de8;
    }
    else {
      if (uVar4 == 0x4000) {
        if ((uint)direct_config[1] < 0xe) goto LAB_00013e90;
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  ROTATE_Q_270\n");
        bVar1 = *(byte *)param_4;
        goto joined_r0x00013fc0;
      }
LAB_00014192:
      uVar7 = 0;
      if ((uVar4 & 4) == 0) {
LAB_0001419a:
        uVar14 = uVar7;
        if ((int)(uVar4 << 0x1c) < 0) {
          if ((uint)direct_config[1] < 0xe) {
            uVar14 = uVar7 + 1;
          }
          else {
            uVar14 = uVar7 + 1;
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] TRANSLATE_Y\n",
                       uVar7);
            uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          }
        }
LAB_000141c0:
        if ((int)(uVar4 << 0x1b) < 0) {
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] SCALE_X\n",
                       uVar14);
            uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          }
LAB_000141e0:
          uVar14 = uVar14 + 1;
        }
      }
      else {
        if (0xd < (uint)direct_config[1]) {
          uVar7 = 1;
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] TRANSLATE_X\n",0);
          uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          goto LAB_0001419a;
        }
        if ((int)(uVar4 << 0x1c) < 0) {
          uVar14 = 2;
          goto LAB_000141c0;
        }
        uVar14 = 1;
        if ((int)(uVar4 << 0x1b) < 0) goto LAB_000141e0;
      }
      if ((int)(uVar4 << 0x1a) < 0) {
        if (0xd < (uint)direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] SCALE_Y\n",uVar14)
          ;
          uVar4 = (uint)*(ushort *)((int)param_4 + 2);
        }
        uVar14 = uVar14 + 1;
      }
      if ((int)(uVar4 << 0x19) < 0) {
        if (0xd < (uint)direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->      FLIP_X\n");
          uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          goto LAB_00014474;
        }
        if (-1 < (int)(uVar4 << 0x18)) goto LAB_00014490;
LAB_00014204:
        if ((int)(uVar4 << 0x17) < 0) goto LAB_000144ac;
        if ((int)(uVar4 << 0x16) < 0) goto LAB_0001420e;
      }
      else {
LAB_00014474:
        if ((int)(uVar4 << 0x18) < 0) {
          if ((uint)direct_config[1] < 0xe) goto LAB_00014204;
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->      FLIP_Y\n");
          uVar4 = (uint)*(ushort *)((int)param_4 + 2);
        }
LAB_00014490:
        if ((int)(uVar4 << 0x17) < 0) {
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] SKEW_X\n",uVar14
                      );
            uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          }
LAB_000144ac:
          uVar14 = uVar14 + 1;
        }
        if ((int)(uVar4 << 0x16) < 0) {
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] SKEW_Y\n",uVar14
                      );
            uVar4 = (uint)*(ushort *)((int)param_4 + 2);
          }
LAB_0001420e:
          uVar14 = uVar14 + 1;
        }
      }
      uVar4 = uVar4 & 0xf000;
      if (uVar4 != 0x4000) {
        if (uVar4 < 0x4001) {
          if (uVar4 == 0x1000) {
            if (0xd < (uint)direct_config[1]) {
              direct_debug_at_always
                        (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->      ROTATE_Q_90\n")
              ;
            }
          }
          else {
            if (uVar4 != 0x2000) goto LAB_000144e2;
            if (0xd < (uint)direct_config[1]) {
              direct_debug_at_always
                        (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->      ROTATE_Q_180\n"
                        );
            }
          }
          goto LAB_00014238;
        }
        if (uVar4 != 0x8000) {
LAB_000144e2:
          if (-1 < *direct_config << 0x1c) {
            direct_messages_bug("SetAttribute_Transform","iwater_default.c",0x239,
                                "unexpected rotation flags 0x%08x",uVar4);
          }
          goto LAB_00014238;
        }
        if (0xd < (uint)direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->  [%d] ROTATE_FREE\n",
                     uVar14);
        }
        uVar14 = uVar14 + 1;
        if ((int)((uint)*(byte *)param_4 << 0x1e) < 0) goto LAB_00013de8;
        if (uVar14 == 7) {
          return 0x192fa3c3;
        }
        goto LAB_00013fd8;
      }
      if (0xd < (uint)direct_config[1]) {
        direct_debug_at_always
                  (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  ->      ROTATE_Q_270\n");
      }
LAB_00014238:
      uVar7 = (uint)*(byte *)param_4;
      if ((int)(uVar7 << 0x1e) < 0) goto LAB_00013de8;
      if (uVar14 != 0) goto LAB_00013fd8;
    }
    goto LAB_00013e16;
  }
LAB_00013e92:
  if ((int)(uVar7 << 0x1e) < 0) goto LAB_00013df2;
  uVar14 = 0;
  if ((uVar7 & 0x10) != 0) {
    uVar7 = uVar7 & 0xffffffef;
    uVar14 = 0;
    goto LAB_00013ec6;
  }
LAB_00013e1c:
  if ((((int)(uVar7 << 0x1f) < 0) && ((*(byte *)(param_2 + 0x15) & 0xf) == uVar17)) &&
     (uVar2 = *(ushort *)(param_2 + 0x16), uVar2 == *(ushort *)((int)param_4 + 2))) {
    if (uVar2 < 0x31) {
      if (3 < uVar2) {
        switch(uVar2) {
        case 4:
        case 8:
        case 0xc:
          goto switchD_00014264_caseD_4;
        case 0x10:
        case 0x20:
        case 0x30:
          if (0xd < (uint)direct_config[1]) {
            direct_debug_at_always
                      (&PTR_s_IWater_Interface_default_Impleme_0002b100,
                       "  => OPTIMIZED MULTIPLY (%d)\n",uVar14);
          }
          if (uVar17 == 2) {
            if (uVar14 == 0) {
              return 0;
            }
            puVar11 = (uint *)(param_2 + 0x18);
            do {
              param_4 = param_4 + 1;
              lVar3 = (longlong)(int)*param_4 * (longlong)(int)*puVar11 + 0x8000;
              puVar12 = puVar11 + 1;
              *puVar11 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) << 0x10;
              puVar11 = puVar12;
            } while ((uint *)(param_2 + 0x18) + uVar14 != puVar12);
            return 0;
          }
          if (uVar17 == 4) {
            if (uVar14 == 0) {
              return 0;
            }
            pfVar9 = (float *)(param_2 + 0x18);
            pfVar15 = pfVar9 + uVar14;
            do {
              param_4 = param_4 + 1;
              *pfVar9 = *pfVar9 * *param_4;
              pfVar9 = pfVar9 + 1;
            } while (pfVar15 != pfVar9);
            return 0;
          }
          if (uVar17 != 1) {
            if (*direct_config << 0x1c < 0) {
              return 0x192fa3ab;
            }
            direct_messages_bug("SetAttribute_Transform","iwater_default.c",0x2b1,
                                "unexpected scalar type 0x%08x",uVar17);
            return 0x192fa3ab;
          }
          if (uVar14 == 0) {
            return 0;
          }
          piVar13 = (int *)(param_2 + 0x18);
          do {
            param_4 = param_4 + 1;
            piVar10 = piVar13 + 1;
            *piVar13 = (int)*param_4 * *piVar13;
            piVar13 = piVar10;
          } while ((int *)(param_2 + 0x18) + uVar14 != piVar10);
          return 0;
        }
      }
    }
    else {
      if (uVar2 == 0x300) {
switchD_00014264_caseD_4:
        if (0xd < (uint)direct_config[1]) {
          direct_debug_at_always
                    (&PTR_s_IWater_Interface_default_Impleme_0002b100,"  => OPTIMIZED ADD (%d)\n",
                     uVar14);
        }
        if (uVar17 - 1 < 3) {
          if (uVar14 == 0) {
            return 0;
          }
          piVar13 = (int *)(param_2 + 0x18);
          do {
            param_4 = param_4 + 1;
            piVar10 = piVar13 + 1;
            *piVar13 = *piVar13 + (int)*param_4;
            piVar13 = piVar10;
          } while ((int *)(param_2 + 0x18) + uVar14 != piVar10);
          return 0;
        }
        if (uVar14 == 0) {
          return 0;
        }
        pfVar9 = (float *)(param_2 + 0x18);
        pfVar15 = pfVar9 + uVar14;
        do {
          param_4 = param_4 + 1;
          *pfVar9 = *pfVar9 + *param_4;
          pfVar9 = pfVar9 + 1;
        } while (pfVar15 != pfVar9);
        return 0;
      }
      if (uVar2 < 0x301) {
        if ((uVar2 - 0x100 & 0xfeff) == 0) goto switchD_00014264_caseD_4;
      }
      else if (uVar2 == 0x8000) goto switchD_00014264_caseD_4;
    }
  }
switchD_00014264_caseD_5:
  local_50 = *param_4;
  fStack_4c = param_4[1];
  fStack_48 = param_4[2];
  fStack_44 = param_4[3];
  local_40 = param_4[4];
  fStack_3c = param_4[5];
  fStack_38 = param_4[6];
  fStack_34 = param_4[7];
  local_30 = param_4[8];
  fStack_2c = param_4[9];
  TEST_Transform_TypeToMatrix_16_16(param_2 + 0x14);
  TEST_Transform_TypeToMatrix_16_16(&local_50);
  TEST_Transform_Append_16_16(param_2 + 0x14,&local_50);
  return 0;
}
