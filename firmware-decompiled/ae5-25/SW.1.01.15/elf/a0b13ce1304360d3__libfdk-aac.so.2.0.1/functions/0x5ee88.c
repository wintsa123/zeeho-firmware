// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_0005dd14、FUN_0005de14，操作全局量 LAB_0005f026、LAB_0005f610，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0005ee88
// 地址：0x5ee88
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005ee88(uint *param_1,uint *param_2,int param_3)

{
  bool bVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  code *pcVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  uint *puVar14;
  uint uVar15;
  uint uVar16;
  uint local_4c;
  undefined1 auStack_48 [28];
  undefined4 local_2c;

  if (param_1[9] == 0) {
    FUN_0009a184(param_1 + 2,param_1[1],0);
  }
  else if (param_1[1] != 0) {
    FUN_00099f5c(param_1 + 2,*param_1);
  }
  puVar12 = param_1 + 2;
  *param_1 = 0;
  param_1[1] = 0;
  uVar2 = FUN_0009a1c8(puVar12);
  switch(*param_2) {
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x27:
  case 0x2a:
    uVar15 = 1;
    break;
  default:
    uVar15 = 0;
  }
  if ((param_2[0x10] == 2) && ((char)param_2[0x22] != '\0')) {
    FUN_0005dd14(param_1,param_2[1]);
  }
  else {
    FUN_0005dd14(param_1);
  }
  FUN_0005de14(param_1,param_2[4]);
  uVar3 = param_2[2];
  if (uVar3 == 0xffffffff) {
    uVar3 = FUN_0005df0c(param_2[9]);
    param_2[2] = uVar3;
    if (uVar3 == 0xffffffff) {
      return 0xffffffff;
    }
  }
  uVar3 = FUN_0005deec(uVar3,(char)param_2[3]);
  uVar5 = param_1[1];
  if (uVar5 + 4 < 0x20) {
    param_1[1] = uVar5 + 4;
    uVar7 = param_2[0x10];
    *param_1 = uVar3 & 0xf | *param_1 << 4;
  }
  else {
    FUN_00099f5c(puVar12,(uVar3 & 0xf) >> (uVar5 - 0x1c & 0xff) | *param_1 << (0x20 - uVar5 & 0xff),
                 0x20);
    uVar7 = param_2[0x10];
    *param_1 = uVar3 & 0xf;
    param_1[1] = uVar5 - 0x1c;
  }
  if ((uVar7 == 2) && ((char)param_2[0x22] != '\0')) {
    FUN_0005de14(param_1,param_2[5]);
    FUN_0005dd14(param_1,*param_2);
  }
  uVar3 = *param_2;
  switch(uVar3) {
  case 1:
  case 2:
  case 3:
  case 4:
  case 6:
  case 7:
  case 0x11:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x17:
    uVar7 = param_1[1];
    uVar6 = uVar7 + 1;
    bVar1 = param_2[8] == 0x1e0 || param_2[8] == 0x3c0;
    uVar5 = (uint)bVar1;
    if (uVar6 < 0x20) {
      param_1[1] = uVar6;
      uVar5 = uVar5 | *param_1 << 1;
      uVar7 = uVar7 + 2;
      *param_1 = uVar5;
      if (uVar7 < 0x20) goto LAB_0005f026;
LAB_0005f610:
      FUN_00099f5c(puVar12,uVar5 << (0x20 - uVar6 & 0xff),0x20);
      uVar7 = uVar6 - 0x1f;
      uVar6 = uVar6 - 0x1e;
      uVar5 = 0;
      *param_1 = 0;
      param_1[1] = uVar7;
      if (uVar6 < 0x20) goto LAB_0005f036;
LAB_0005f632:
      FUN_00099f5c(puVar12,uVar5 << (0x20 - uVar7 & 0xff) | uVar15 >> (uVar7 - 0x1f & 0xff),0x20);
      *param_1 = uVar15;
      param_1[1] = uVar7 - 0x1f;
    }
    else {
      uVar6 = uVar7 - 0x1f;
      FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar7 & 0xff) | (uint)(byte)(bVar1 >> (uVar6 & 0xff))
                   ,0x20);
      uVar7 = uVar7 - 0x1e;
      *param_1 = uVar5;
      param_1[1] = uVar6;
      if (0x1f < uVar7) goto LAB_0005f610;
LAB_0005f026:
      uVar6 = uVar7 + 1;
      uVar5 = uVar5 << 1;
      *param_1 = uVar5;
      param_1[1] = uVar7;
      if (0x1f < uVar6) goto LAB_0005f632;
LAB_0005f036:
      param_1[1] = uVar6;
      *param_1 = uVar15 | uVar5 << 1;
    }
    iVar4 = FUN_0005deec(param_2[2],(char)param_2[3]);
    if (iVar4 == 0) {
      FUN_0005df20(param_1,param_2[2],param_2[4],0,1,(char)param_2[0xf],
                   (param_2[0xe] & 0xfffffff) >> 0x1b,uVar2);
    }
    if (uVar3 == 0x14 || uVar3 == 6) {
      uVar7 = param_1[1];
      uVar5 = uVar7 + 3;
      if (uVar5 < 0x20) {
        param_1[1] = uVar5;
        *param_1 = *param_1 << 3;
      }
      else {
        uVar5 = uVar7 - 0x1d;
        FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar7 & 0xff),0x20);
        param_1[1] = uVar5;
        *param_1 = 0;
      }
    }
    else {
      uVar5 = param_1[1];
    }
    if (uVar15 != 0) {
      if (uVar3 == 0x16) {
        uVar3 = uVar5 + 5;
        uVar15 = param_2[0xc];
        if (uVar3 < 0x20) {
          param_1[1] = uVar3;
          uVar15 = uVar15 & 0x1f | *param_1 << 5;
          *param_1 = uVar15;
        }
        else {
          uVar3 = uVar5 - 0x1b;
          uVar15 = uVar15 & 0x1f;
          FUN_00099f5c(puVar12,uVar15 >> (uVar3 & 0xff) | *param_1 << (0x20 - uVar5 & 0xff),0x20);
          *param_1 = uVar15;
          param_1[1] = uVar3;
        }
        uVar7 = uVar3 + 0xb;
        uVar6 = param_2[0xd];
        if (uVar7 < 0x20) {
          param_1[1] = uVar7;
          uVar6 = uVar6 & 0x7ff | uVar15 << 0xb;
          *param_1 = uVar6;
        }
        else {
          uVar6 = uVar6 & 0x7ff;
          uVar7 = uVar3 - 0x15;
          FUN_00099f5c(puVar12,uVar15 << (0x20 - uVar3 & 0xff) | uVar6 >> (uVar7 & 0xff),0x20);
          *param_1 = uVar6;
          param_1[1] = uVar7;
        }
      }
      else if (((uVar3 & 0xfffffffd) == 0x11) || (uVar3 == 0x17 || uVar3 == 0x14)) {
        uVar3 = uVar5 + 1;
        uVar15 = (param_2[0xe] & 0x3ffffff) >> 0x19;
        if (uVar3 < 0x20) {
          param_1[1] = uVar3;
          uVar15 = uVar15 | *param_1 << 1;
          *param_1 = uVar15;
        }
        else {
          uVar3 = uVar5 - 0x1f;
          FUN_00099f5c(puVar12,uVar15 >> (uVar3 & 0xff) | *param_1 << (0x20 - uVar5 & 0xff),0x20);
          *param_1 = uVar15;
          param_1[1] = uVar3;
        }
        uVar16 = uVar3 + 1;
        uVar5 = *(byte *)((int)param_2 + 0x3b) & 1;
        if (uVar16 < 0x20) {
          param_1[1] = uVar16;
          uVar5 = uVar5 | uVar15 << 1;
          *param_1 = uVar5;
        }
        else {
          uVar16 = uVar3 - 0x1f;
          FUN_00099f5c(puVar12,uVar15 << (0x20 - uVar3 & 0xff) | uVar5 >> (uVar16 & 0xff),0x20);
          *param_1 = uVar5;
          param_1[1] = uVar16;
        }
        uVar7 = uVar16 + 1;
        uVar6 = (param_2[0xe] & 0x7ffffff) >> 0x1a;
        if (uVar7 < 0x20) {
          param_1[1] = uVar7;
          uVar6 = uVar6 | uVar5 << 1;
          *param_1 = uVar6;
        }
        else {
          uVar7 = uVar16 - 0x1f;
          FUN_00099f5c(puVar12,uVar6 >> (uVar7 & 0xff) | uVar5 << (0x20 - uVar16 & 0xff),0x20);
          *param_1 = uVar6;
          param_1[1] = uVar7;
        }
      }
      else {
        uVar6 = *param_1;
        uVar7 = uVar5;
      }
      uVar5 = uVar7 + 1;
      if (uVar5 < 0x20) {
        *param_1 = uVar6 << 1;
        param_1[1] = uVar5;
      }
      else {
        FUN_00099f5c(puVar12,uVar6 << (0x20 - uVar7 & 0xff),0x20);
        uVar5 = uVar7 - 0x1f;
        param_1[1] = uVar5;
        *param_1 = 0;
      }
    }
    break;
  default:
    return 0xffffffff;
  case 0x27:
    uVar15 = param_2[8];
    if (uVar15 == 0xa0) {
LAB_0005f496:
      uVar15 = param_1[1];
      uVar3 = uVar15 + 1;
      uVar5 = 1;
      if (uVar3 < 0x20) goto LAB_0005f1f2;
LAB_0005f4ac:
      uVar3 = uVar15 - 0x1f;
      FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar15 & 0xff) | uVar5 >> (uVar3 & 0xff),0x20);
      *param_1 = uVar5;
      param_1[1] = uVar3;
    }
    else {
      if ((int)uVar15 < 0xa1) {
        if ((uVar15 == 0x3c) || (uVar15 == 0x78)) goto LAB_0005f496;
      }
      else if ((uVar15 == 0xf0) || (uVar15 == 0x1e0)) goto LAB_0005f496;
      uVar15 = param_1[1];
      uVar5 = 0;
      uVar3 = uVar15 + 1;
      if (0x1f < uVar3) goto LAB_0005f4ac;
LAB_0005f1f2:
      param_1[1] = uVar3;
      uVar5 = uVar5 | *param_1 << 1;
      *param_1 = uVar5;
    }
    uVar7 = uVar3 + 1;
    uVar15 = (param_2[0xe] & 0x3ffffff) >> 0x19;
    if (uVar7 < 0x20) {
      param_1[1] = uVar7;
      uVar15 = uVar15 | uVar5 << 1;
      *param_1 = uVar15;
    }
    else {
      uVar7 = uVar3 - 0x1f;
      FUN_00099f5c(puVar12,uVar5 << (0x20 - uVar3 & 0xff) | uVar15 >> (uVar7 & 0xff),0x20);
      *param_1 = uVar15;
      param_1[1] = uVar7;
    }
    uVar5 = uVar7 + 1;
    uVar3 = *(byte *)((int)param_2 + 0x3b) & 1;
    if (uVar5 < 0x20) {
      param_1[1] = uVar5;
      uVar3 = uVar3 | uVar15 << 1;
      *param_1 = uVar3;
    }
    else {
      uVar5 = uVar7 - 0x1f;
      FUN_00099f5c(puVar12,uVar3 >> (uVar5 & 0xff) | uVar15 << (0x20 - uVar7 & 0xff),0x20);
      *param_1 = uVar3;
      param_1[1] = uVar5;
    }
    uVar7 = uVar5 + 1;
    uVar15 = (param_2[0xe] & 0x7ffffff) >> 0x1a;
    if (uVar7 < 0x20) {
      param_1[1] = uVar7;
      uVar15 = uVar15 | uVar3 << 1;
      *param_1 = uVar15;
    }
    else {
      uVar7 = uVar5 - 0x1f;
      FUN_00099f5c(puVar12,uVar3 << (0x20 - uVar5 & 0xff) | uVar15 >> (uVar7 & 0xff),0x20);
      *param_1 = uVar15;
      param_1[1] = uVar7;
    }
    uVar6 = uVar7 + 1;
    uVar3 = (param_2[0xe] & 0xffffff) >> 0x17;
    if (uVar6 < 0x20) {
      param_1[1] = uVar6;
      uVar3 = uVar3 | uVar15 << 1;
      *param_1 = uVar3;
    }
    else {
      uVar6 = uVar7 - 0x1f;
      FUN_00099f5c(puVar12,uVar3 >> (uVar6 & 0xff) | uVar15 << (0x20 - uVar7 & 0xff),0x20);
      *param_1 = uVar3;
      param_1[1] = uVar6;
    }
    uVar15 = param_2[0xe];
    if ((int)(uVar15 << 8) < 0) {
      uVar5 = uVar6 + 1;
      uVar15 = (uint)(param_2[4] != param_2[5]);
      if (uVar5 < 0x20) {
        param_1[1] = uVar5;
        uVar15 = uVar15 | uVar3 << 1;
        *param_1 = uVar15;
      }
      else {
        uVar5 = uVar6 - 0x1f;
        FUN_00099f5c(puVar12,uVar3 << (0x20 - uVar6 & 0xff) |
                             (uint)(byte)((param_2[4] != param_2[5]) >> (uVar5 & 0xff)),0x20);
        *param_1 = uVar15;
        param_1[1] = uVar5;
      }
      uVar3 = *(ushort *)((int)param_2 + 0x3a) & 1;
      if (uVar5 + 1 < 0x20) {
        param_1[1] = uVar5 + 1;
        *param_1 = uVar3 | uVar15 << 1;
      }
      else {
        FUN_00099f5c(puVar12,uVar3 >> (uVar5 - 0x1f & 0xff) | uVar15 << (0x20 - uVar5 & 0xff),0x20);
        *param_1 = uVar3;
        param_1[1] = uVar5 - 0x1f;
      }
      if (*(int *)(param_3 + 0x20) != 0) {
        iVar4 = 0;
        uVar15 = 1;
        puVar8 = &DAT_000e56c8;
        while (param_2[2] != uVar15) {
          iVar4 = iVar4 + 1;
          if (iVar4 == 0xc) {
                    /* WARNING: Does not return */
            pcVar10 = (code *)software_udf(0xff,0x5fcaa);
            (*pcVar10)();
          }
          uVar15 = *puVar8;
          puVar8 = puVar8 + 4;
        }
        iVar9 = iVar4 * 0x10;
        iVar9 = (uint)(byte)(&DAT_000e56bd)[iVar9] + (uint)(byte)(&DAT_000e56bc)[iVar9] +
                (uint)(byte)(&DAT_000e56be)[iVar9] + (uint)(byte)(&DAT_000e56bf)[iVar9];
        if (iVar9 != 0) {
          puVar13 = (uint *)(&DAT_000e56c0)[iVar4 * 4];
          iVar4 = 0;
          puVar8 = puVar13;
          do {
            puVar14 = puVar8 + 1;
            iVar11 = iVar4;
            if (*puVar8 < 2) {
              iVar11 = iVar4 + 1;
              (**(code **)(param_3 + 0x20))
                        (*(undefined4 *)(param_3 + 0x24),param_1,0,0,0,*param_2,*puVar8,iVar4,0,0,0,
                         0,1);
            }
            iVar4 = iVar11;
            puVar8 = puVar14;
          } while (puVar13 + iVar9 != puVar14);
        }
      }
      uVar15 = param_2[0xe];
      uVar3 = *param_1;
      uVar6 = param_1[1];
    }
    if (((int)(uVar15 << 0xe) < 0) && (pcVar10 = *(code **)(param_3 + 0x18), pcVar10 != (code *)0x0)
       ) {
      if (uVar6 + 4 < 0x20) {
        param_1[1] = uVar6 + 4;
        *param_1 = uVar3 << 4 | 2;
      }
      else {
        FUN_00099f5c(puVar12,uVar3 << (0x20 - uVar6 & 0xff) | 2U >> (uVar6 - 0x1c & 0xff),0x20);
        *param_1 = 2;
        param_1[1] = uVar6 - 0x1c;
        pcVar10 = *(code **)(param_3 + 0x18);
      }
      iVar4 = (*pcVar10)(*(undefined4 *)(param_3 + 0x1c),0,*param_2,param_2[5],0,0,0,0,0,0);
      uVar15 = iVar4 + 7 >> 3;
      if (iVar4 + 7 < 0x78) {
        uVar3 = param_1[1];
        if (uVar3 + 4 < 0x20) {
          param_1[1] = uVar3 + 4;
          *param_1 = uVar15 & 0xf | *param_1 << 4;
        }
        else {
          FUN_00099f5c(puVar12,(uVar15 & 0xf) >> (uVar3 - 0x1c & 0xff) |
                               *param_1 << (0x20 - uVar3 & 0xff),0x20);
          *param_1 = uVar15 & 0xf;
          param_1[1] = uVar3 - 0x1c;
        }
      }
      else {
        uVar3 = param_1[1];
        uVar5 = uVar3 + 4;
        if (uVar5 < 0x20) {
          param_1[1] = uVar5;
          uVar7 = *param_1 << 4 | 0xf;
          *param_1 = uVar7;
        }
        else {
          uVar5 = uVar3 - 0x1c;
          uVar7 = 0xf;
          FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar3 & 0xff) | 0xfU >> (uVar5 & 0xff),0x20);
          *param_1 = 0xf;
          param_1[1] = uVar5;
        }
        uVar3 = uVar15 - 0xf;
        if ((int)uVar3 < 0xff) {
          if (uVar5 + 8 < 0x20) {
            param_1[1] = uVar5 + 8;
            *param_1 = uVar3 & 0xff | uVar7 << 8;
          }
          else {
            FUN_00099f5c(puVar12,uVar7 << (0x20 - uVar5 & 0xff) |
                                 (uVar3 & 0xff) >> (uVar5 - 0x18 & 0xff),0x20);
            *param_1 = uVar3 & 0xff;
            param_1[1] = uVar5 - 0x18;
          }
        }
        else {
          uVar6 = uVar5 + 8;
          uVar3 = 0xff;
          if (uVar6 < 0x20) {
            uVar3 = uVar7 << 8 | 0xff;
            param_1[1] = uVar6;
            *param_1 = uVar3;
          }
          else {
            uVar6 = uVar5 - 0x18;
            FUN_00099f5c(puVar12,uVar7 << (0x20 - uVar5 & 0xff) | (uint)(0xff >> (uVar6 & 0xff)),
                         0x20);
            *param_1 = 0xff;
            param_1[1] = uVar6;
          }
          if (uVar6 + 0x10 < 0x20) {
            param_1[1] = uVar6 + 0x10;
            *param_1 = uVar15 - 0x10e & 0xffff | uVar3 << 0x10;
          }
          else {
            uVar15 = uVar15 - 0x10e & 0xffff;
            FUN_00099f5c(puVar12,uVar15 >> (uVar6 - 0x10 & 0xff) | uVar3 << (0x20 - uVar6 & 0xff),
                         0x20);
            *param_1 = uVar15;
            param_1[1] = uVar6 - 0x10;
          }
        }
      }
      (**(code **)(param_3 + 0x18))
                (*(undefined4 *)(param_3 + 0x1c),param_1,*param_2,param_2[5],0,0,0,0,0,0);
      uVar3 = *param_1;
      uVar6 = param_1[1];
    }
    uVar15 = param_2[6];
    if ((uVar15 != 0) && (uVar15 != param_2[5])) {
      uVar5 = uVar6 + 4;
      uVar7 = 3;
      if (uVar5 < 0x20) {
        uVar7 = uVar3 << 4 | 3;
        param_1[1] = uVar5;
        *param_1 = uVar7;
      }
      else {
        uVar5 = uVar6 - 0x1c;
        FUN_00099f5c(puVar12,uVar3 << (0x20 - uVar6 & 0xff) | 3U >> (uVar5 & 0xff),0x20);
        *param_1 = 3;
        param_1[1] = uVar5;
      }
      if ((((uVar15 == 96000 || uVar15 == 0x15888) || (uVar15 == 64000 || uVar15 == 48000)) ||
          (uVar15 == 0xac44 || uVar15 == 32000)) ||
         ((uVar15 == 24000 || uVar15 == 0x5622 || (uVar15 == 16000 || uVar15 == 12000)))) {
        uVar3 = 1;
      }
      else if (uVar15 == 0x1cb6 || (uVar15 == 0x2b11 || uVar15 == 8000)) {
        uVar3 = 1;
      }
      else {
        uVar3 = 4;
      }
      if (uVar5 + 4 < 0x20) {
        param_1[1] = uVar5 + 4;
        *param_1 = uVar3 | uVar7 << 4;
      }
      else {
        FUN_00099f5c(puVar12,uVar7 << (0x20 - uVar5 & 0xff) | uVar3 >> (uVar5 - 0x1c & 0xff),0x20);
        *param_1 = uVar3;
        param_1[1] = uVar5 - 0x1c;
      }
      FUN_0005de14(param_1,uVar15);
      uVar15 = param_1[1];
      uVar6 = uVar15 + 4;
      if (uVar6 < 0x20) {
        param_1[1] = uVar6;
        uVar3 = *param_1 << 4;
        *param_1 = uVar3;
      }
      else {
        uVar6 = uVar15 - 0x1c;
        FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar15 & 0xff),0x20);
        uVar3 = 0;
        param_1[1] = uVar6;
        *param_1 = 0;
      }
    }
    uVar5 = uVar6 + 4;
    if (uVar5 < 0x20) {
      *param_1 = uVar3 << 4;
      param_1[1] = uVar5;
    }
    else {
      FUN_00099f5c(puVar12,uVar3 << (0x20 - uVar6 & 0xff),0x20);
      uVar5 = uVar6 - 0x1c;
      param_1[1] = uVar5;
      *param_1 = 0;
    }
    break;
  case 0x2a:
    uVar15 = param_2[0x21] - 1;
    if (0x1ff < uVar15) {
      return 3;
    }
    FUN_00099d3c(auStack_48,param_2 + 0x11,0x10000000);
    local_2c = 0;
LAB_0005f53a:
    uVar3 = FUN_00099df8(auStack_48);
    uVar7 = param_1[1];
    uVar6 = uVar7 + 1;
    local_4c = 0x1f;
    uVar5 = uVar3 >> 0x1f;
    if (uVar6 < 0x20) goto LAB_0005f522;
    do {
      FUN_00099f5c(puVar12,*param_1 << (0x20 - uVar7 & 0xff) | uVar5 >> (uVar7 - 0x1f & 0xff),0x20);
      *param_1 = uVar5;
      param_1[1] = uVar7 - 0x1f;
      while( true ) {
        if (uVar15 == 0) {
          if (param_1[9] == 0) {
            FUN_0009a184(puVar12,param_1[1],0);
          }
          else if (param_1[1] != 0) {
            FUN_00099f5c(puVar12,*param_1);
          }
          uVar15 = *param_2;
          uVar3 = 0;
          param_1[1] = 0;
          *param_1 = 0;
          if ((uVar15 - 0x11 < 0x17) && ((1 << (uVar15 - 0x11 & 0xff) & 0x4007fdU) != 0)) {
            uVar15 = 2;
            goto LAB_0005f65a;
          }
          if ((param_2[0x10] == 1) && ((char)param_2[0x22] != '\0')) {
            uVar15 = 0xb;
            goto LAB_0005f670;
          }
          uVar5 = 0;
          if (param_1[9] != 0) goto LAB_0005f5be;
          goto LAB_0005f5b4;
        }
        uVar15 = uVar15 - 1;
        if (local_4c == 0) goto LAB_0005f53a;
        uVar7 = param_1[1];
        local_4c = local_4c - 1;
        uVar6 = uVar7 + 1;
        uVar5 = uVar3 >> (local_4c & 0xff) & 1;
        if (0x1f < uVar6) break;
LAB_0005f522:
        param_1[1] = uVar6;
        *param_1 = uVar5 | *param_1 << 1;
      }
    } while( true );
  }
  if ((*param_2 - 0x11 < 0x17) && ((1 << (*param_2 - 0x11 & 0xff) & 0x4007fdU) != 0)) {
    uVar15 = uVar5 + 2;
    if (uVar15 < 0x20) {
      uVar3 = *param_1 << 2;
LAB_0005f65a:
      *param_1 = uVar3;
      param_1[1] = uVar15;
      uVar5 = uVar15;
    }
    else {
      uVar15 = 0x20 - uVar5;
      uVar5 = uVar5 - 0x1e;
      FUN_00099f5c(puVar12,*param_1 << (uVar15 & 0xff),0x20);
      param_1[1] = uVar5;
      *param_1 = 0;
    }
  }
  if ((param_2[0x10] == 1) && ((char)param_2[0x22] != '\0')) {
    uVar15 = uVar5 + 0xb;
    if (uVar15 < 0x20) {
LAB_0005f670:
      param_1[1] = uVar15;
      *param_1 = *param_1 << 0xb | 0x2b7;
    }
    else {
      FUN_00099f5c(puVar12,0x2b7U >> (uVar5 - 0x15 & 0xff) | *param_1 << (0x20 - uVar5 & 0xff),0x20)
      ;
      *param_1 = 0x2b7;
      param_1[1] = uVar5 - 0x15;
    }
    FUN_0005dd14(param_1,param_2[1]);
    uVar15 = param_1[1];
    if (uVar15 + 1 < 0x20) {
      param_1[1] = uVar15 + 1;
      *param_1 = *param_1 << 1 | 1;
    }
    else {
      FUN_00099f5c(puVar12,1U >> (uVar15 - 0x1f & 0xff) | *param_1 << (0x20 - uVar15 & 0xff),0x20);
      *param_1 = 1;
      param_1[1] = uVar15 - 0x1f;
    }
    FUN_0005de14(param_1,param_2[5]);
    if (*(char *)((int)param_2 + 0x89) == '\0') {
      uVar5 = param_1[1];
      goto LAB_0005f168;
    }
    uVar15 = param_1[1];
    uVar3 = uVar15 + 0xb;
    if (uVar3 < 0x20) {
      param_1[1] = uVar3;
      uVar7 = *param_1 << 0xb | 0x548;
      *param_1 = uVar7;
    }
    else {
      uVar7 = 0x548;
      uVar3 = uVar15 - 0x15;
      FUN_00099f5c(puVar12,0x548U >> (uVar3 & 0xff) | *param_1 << (0x20 - uVar15 & 0xff),0x20);
      *param_1 = 0x548;
      param_1[1] = uVar3;
    }
    uVar5 = uVar3 + 1;
    if (0x1f < uVar5) {
      uVar5 = uVar3 - 0x1f;
      FUN_00099f5c(puVar12,uVar7 << (0x20 - uVar3 & 0xff) | 1U >> (uVar5 & 0xff),0x20);
      *param_1 = 1;
      param_1[1] = uVar5;
      goto LAB_0005f168;
    }
    *param_1 = uVar7 << 1 | 1;
    param_1[1] = uVar5;
    if (param_1[9] == 0) goto LAB_0005f5b4;
  }
  else {
LAB_0005f168:
    if (param_1[9] == 0) {
LAB_0005f5b4:
      FUN_0009a184(puVar12,uVar5,0);
      goto LAB_0005f5be;
    }
    if (uVar5 == 0) goto LAB_0005f5be;
  }
  FUN_00099f5c(puVar12,*param_1,uVar5);
LAB_0005f5be:
  *param_1 = 0;
  param_1[1] = 0;
  return 0;
}
