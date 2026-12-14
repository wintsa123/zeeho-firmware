// 功能：实现 avpriv_mpeg4audio_get_config：查询、读取或获取所需数据；操作全局量 DAT_004a3030、LAB_0026680e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：avpriv_mpeg4audio_get_config
// 地址：0x266690
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint avpriv_mpeg4audio_get_config(uint *param_1,uint *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;

  if ((0x7ffffff6 < param_3 - 1U) || (param_2 == (uint *)0x0)) {
    return 0xbebbb1b7;
  }
  uVar2 = *param_2;
  uVar6 = param_3 + 8;
  uVar5 = (uVar2 & 0xff) >> 3;
  if (uVar5 == 0x1f) {
    uVar5 = (((uVar2 & 7) << 0x18 | (uVar2 >> 8 & 0xff) << 0x10) >> 0x15) + 0x20;
    uVar2 = uVar6;
    if (10 < uVar6) {
      uVar2 = 0xb;
    }
    puVar7 = (uint *)((int)param_2 + 1);
    uVar9 = uVar2 & 7;
    uVar2 = uVar2 + 4;
  }
  else {
    uVar2 = 9;
    uVar9 = 5;
    puVar7 = param_2;
  }
  *param_1 = uVar5;
  uVar3 = *puVar7;
  if (uVar6 <= uVar2) {
    uVar2 = uVar6;
  }
  uVar9 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << uVar9) >> 0x1c;
  param_1[1] = uVar9;
  if (uVar9 == 0xf) {
    uVar9 = *(uint *)((int)param_2 + 1);
    uVar3 = uVar2 & 7;
    uVar2 = uVar2 + 0x18;
    if (uVar6 <= uVar2) {
      uVar2 = uVar6;
    }
    uVar9 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << uVar3) >> 8;
  }
  else {
    uVar9 = *(uint *)(avpriv_mpeg4audio_sample_rates + uVar9 * 4);
  }
  param_1[2] = uVar9;
  uVar3 = uVar2 & 7;
  uVar10 = *(uint *)((int)param_2 + (uVar2 >> 3));
  uVar9 = uVar2 + 4;
  if (uVar6 <= uVar2 + 4) {
    uVar9 = uVar6;
  }
  uVar2 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
           uVar10 >> 0x18) << uVar3) >> 0x1c;
  param_1[3] = uVar2;
  if (uVar2 < 8) {
    param_1[9] = (uint)(byte)(&DAT_004a3030)[uVar2];
  }
  if (uVar5 == 5) {
    uVar3 = uVar9 & 7;
  }
  param_1[4] = 0xffffffff;
  param_1[10] = 0xffffffff;
  if (uVar5 == 5) {
    puVar7 = (uint *)((int)param_2 + (uVar9 >> 3));
LAB_0026680e:
    param_1[4] = 1;
    param_1[5] = 5;
    uVar5 = *puVar7;
    uVar2 = uVar9 + 4;
    if (uVar6 <= uVar9 + 4) {
      uVar2 = uVar6;
    }
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << uVar3) >> 0x1c;
    param_1[6] = uVar5;
    if (uVar5 == 0xf) {
      uVar3 = uVar2 & 7;
      uVar5 = uVar2 + 0x18;
      uVar9 = *(uint *)((int)param_2 + (uVar2 >> 3));
      uVar2 = uVar5;
      if (uVar6 <= uVar5) {
        uVar2 = uVar6;
      }
      uVar5 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
               uVar9 >> 0x18) << uVar3) >> 8;
    }
    else {
      uVar5 = *(uint *)(avpriv_mpeg4audio_sample_rates + uVar5 * 4);
    }
    param_1[7] = uVar5;
    uVar5 = *(uint *)((int)param_2 + (uVar2 >> 3));
    uVar9 = uVar2 + 5;
    if (uVar6 <= uVar2 + 5) {
      uVar9 = uVar6;
    }
    uVar5 = ((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
             uVar5 >> 0x18) << (uVar2 & 7)) >> 0x1b;
    if (uVar5 == 0x1f) {
      uVar3 = uVar9 & 7;
      uVar2 = uVar9 + 6;
      bVar1 = false;
      uVar5 = *(uint *)((int)param_2 + (uVar9 >> 3));
      uVar9 = uVar2;
      if (uVar6 <= uVar2) {
        uVar9 = uVar6;
      }
      uVar5 = (((uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
                uVar5 >> 0x18) << uVar3) >> 0x1a) + 0x20;
      *param_1 = uVar5;
      goto LAB_00266756;
    }
    *param_1 = uVar5;
    if (uVar5 == 0x16) {
      uVar3 = uVar9 & 7;
      uVar2 = uVar9 + 4;
      uVar10 = *(uint *)((int)param_2 + (uVar9 >> 3));
      uVar9 = uVar2;
      if (uVar6 <= uVar2) {
        uVar9 = uVar6;
      }
      param_1[8] = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                    uVar10 >> 0x18) << uVar3) >> 0x1c;
    }
  }
  else {
    if (uVar5 == 0x1d) {
      puVar7 = (uint *)((int)param_2 + (uVar9 >> 3));
      uVar3 = uVar9 & 7;
      uVar2 = *puVar7;
      uVar2 = (uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
              uVar2 >> 0x18) << uVar3;
      if (((uVar2 & 0x60000000) == 0) || ((uVar2 & 0x1f800000) != 0)) {
        param_1[10] = 1;
        goto LAB_0026680e;
      }
    }
    bVar1 = true;
    param_1[5] = 0;
    param_1[7] = 0;
LAB_00266756:
    if (uVar5 == 0x24) {
      uVar9 = uVar9 + 5;
      if (uVar6 <= uVar9) {
        uVar9 = uVar6;
      }
      uVar2 = *(uint *)((int)param_2 + (uVar9 >> 3));
      if ((undefined *)
          (((uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 |
            uVar2 >> 0x18) << (uVar9 & 7)) >> 8) != &UNK_00414c53) {
        if ((int)(uVar6 - uVar9) < 0x19) {
          uVar9 = uVar9 + (uVar6 - uVar9);
        }
        else {
          uVar9 = uVar9 + 0x18;
        }
      }
      if ((int)(param_3 - uVar9) < 0x70) {
        return 0xffffffff;
      }
      uVar3 = *(uint *)((int)param_2 + (uVar9 >> 3));
      uVar2 = uVar9 + 0x10;
      if (uVar6 <= uVar9 + 0x10) {
        uVar2 = uVar6;
      }
      uVar8 = *(uint *)((int)param_2 + (uVar2 >> 3));
      uVar10 = uVar2 + 0x10;
      if (uVar6 <= uVar2 + 0x10) {
        uVar10 = uVar6;
      }
      if (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
           uVar3 >> 0x18) << (uVar9 & 7) & 0xffff0000 |
          ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
           uVar8 >> 0x18) << (uVar2 & 7)) >> 0x10) != 0x414c5300) {
        return 0xffffffff;
      }
      if (param_4 == 0) {
        bVar1 = false;
      }
      uVar3 = *(uint *)((int)param_2 + (uVar10 >> 3));
      uVar2 = uVar10 + 0x10;
      if (uVar6 <= uVar10 + 0x10) {
        uVar2 = uVar6;
      }
      uVar11 = *(uint *)((int)param_2 + (uVar2 >> 3));
      uVar8 = uVar2 + 0x10;
      if (uVar6 <= uVar2 + 0x10) {
        uVar8 = uVar6;
      }
      if ((int)(uVar6 - uVar8) < 0x21) {
        uVar8 = uVar8 + (uVar6 - uVar8);
      }
      else {
        uVar8 = uVar8 + 0x20;
      }
      param_1[3] = 0;
      param_1[2] = (uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                   uVar3 >> 0x18) << (uVar10 & 7) & 0xffff0000 |
                   ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                    uVar11 >> 0x18) << (uVar2 & 7)) >> 0x10;
      uVar3 = *(uint *)((int)param_2 + (uVar8 >> 3));
      uVar2 = uVar8 + 0x10;
      if (uVar6 <= uVar8 + 0x10) {
        uVar2 = uVar6;
      }
      param_1[9] = (((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                     uVar3 >> 0x18) << (uVar8 & 7)) >> 0x10) + 1;
    }
    else {
      uVar2 = uVar9;
      if (param_4 == 0) {
        bVar1 = false;
      }
    }
    if ((bVar1) && (iVar4 = param_3 - uVar2, 0xf < iVar4)) {
      uVar3 = uVar2 >> 3;
      uVar10 = uVar2 & 7;
LAB_00266780:
      do {
        uVar8 = *(uint *)((int)param_2 + uVar3);
        if (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
             uVar8 >> 0x18) << uVar10) >> 0x15 == 0x2b7) {
          uVar3 = uVar2 + 0xb;
          if (uVar6 <= uVar2 + 0xb) {
            uVar3 = uVar6;
          }
          uVar10 = *(uint *)((int)param_2 + (uVar3 >> 3));
          uVar2 = uVar3 + 5;
          if (uVar6 <= uVar3 + 5) {
            uVar2 = uVar6;
          }
          uVar3 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                   uVar10 >> 0x18) << (uVar3 & 7)) >> 0x1b;
          if (uVar3 == 0x1f) {
            uVar8 = uVar2 & 7;
            uVar11 = uVar2 + 6;
            uVar3 = param_1[4];
            uVar10 = *(uint *)((int)param_2 + (uVar2 >> 3));
            uVar2 = uVar11;
            if (uVar6 <= uVar11) {
              uVar2 = uVar6;
            }
            param_1[5] = (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 |
                            (uVar10 >> 0x10 & 0xff) << 8 | uVar10 >> 0x18) << uVar8) >> 0x1a) + 0x20
            ;
LAB_00266ae8:
            if ((int)(param_3 - uVar2) < 0xc) goto LAB_002667ae;
          }
          else {
            param_1[5] = uVar3;
            if (uVar3 != 5) {
              uVar3 = param_1[4];
              goto LAB_00266ae8;
            }
            uVar10 = uVar2 >> 3;
            uVar3 = uVar2 & 7;
            if ((int)uVar2 < (int)uVar6) {
              uVar2 = uVar2 + 1;
            }
            uVar3 = -((int)(((uint)*(byte *)((int)param_2 + uVar10) << uVar3) << 0x18) >> 0x1f);
            param_1[4] = uVar3;
            if (uVar3 == 0) {
              uVar3 = 0;
              goto LAB_00266ae8;
            }
            uVar3 = uVar2 & 7;
            uVar8 = uVar2 + 4;
            uVar10 = *(uint *)((int)param_2 + (uVar2 >> 3));
            uVar2 = uVar8;
            if (uVar6 <= uVar8) {
              uVar2 = uVar6;
            }
            uVar3 = ((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                     uVar10 >> 0x18) << uVar3) >> 0x1c;
            param_1[6] = uVar3;
            if (uVar3 == 0xf) {
              uVar8 = uVar2 + 0x18;
              uVar10 = uVar2 & 7;
              uVar3 = *(uint *)((int)param_2 + (uVar2 >> 3));
              uVar2 = uVar8;
              if (uVar6 <= uVar8) {
                uVar2 = uVar6;
              }
              uVar3 = ((uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
                       uVar3 >> 0x18) << uVar10) >> 8;
            }
            else {
              uVar3 = *(uint *)(avpriv_mpeg4audio_sample_rates + uVar3 * 4);
            }
            param_1[7] = uVar3;
            if (param_1[2] == uVar3) {
              uVar3 = 0xffffffff;
              param_1[4] = 0xffffffff;
              if ((int)(param_3 - uVar2) < 0xc) goto LAB_002667b4;
            }
            else {
              if ((int)(param_3 - uVar2) < 0xc) goto LAB_002667b4;
              uVar3 = 1;
            }
          }
          uVar10 = *(uint *)((int)param_2 + (uVar2 >> 3));
          if (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
               uVar10 >> 0x18) << (uVar2 & 7)) >> 0x15 != 0x548) goto LAB_002667ae;
          if (uVar2 + 0xb <= uVar6) {
            uVar6 = uVar2 + 0xb;
          }
          param_1[10] = ((uint)*(byte *)((int)param_2 + (uVar6 >> 3)) << (uVar6 & 7) & 0xff) >> 7;
          if (uVar3 != 0) goto LAB_002667ca;
          goto LAB_0026693c;
        }
        if ((int)uVar6 <= (int)uVar2) {
          if (iVar4 < 0x10) break;
          goto LAB_00266780;
        }
        uVar2 = uVar2 + 1;
        iVar4 = param_3 - uVar2;
        uVar10 = uVar2 & 7;
        uVar3 = uVar2 >> 3;
      } while (0xf < iVar4);
    }
  }
  uVar3 = param_1[4];
LAB_002667ae:
  if (uVar3 == 0) {
LAB_0026693c:
    param_1[10] = 0;
  }
  else {
LAB_002667b4:
    if (uVar5 != 2 && param_1[10] == 0xffffffff) goto LAB_002667d2;
  }
LAB_002667ca:
  if ((param_1[9] & 0xfffffffe) == 0) {
    return uVar9;
  }
LAB_002667d2:
  param_1[10] = 0;
  return uVar9;
}
