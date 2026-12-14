// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、abort、avpriv_report_missing_feature、FUN_003473ec、FUN_00347478，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_00349f9a，按多分支选择处理路径。
// 名称：FUN_00349f24
// 地址：0x349f24
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00349f24(int param_1,int *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint unaff_r9;
  byte *pbVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  byte *pbVar20;
  bool bVar21;
  uint local_3c;
  byte *local_38;

  uVar7 = *(uint *)(param_1 + 0x2cfc);
  *(undefined4 *)(param_1 + 0x2d04) = 0;
  *(undefined4 *)(param_1 + 0x2d68) = 0;
  if (uVar7 == 0) {
LAB_00349f9a:
    if (*(int *)(param_1 + 0x1e14) == 0) {
LAB_00349fa6:
      uVar5 = 0;
      uVar7 = 0;
    }
    else {
      uVar7 = param_2[2];
      uVar10 = -((int)(((uint)*(byte *)(*param_2 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) >> 0x1f);
      if ((int)uVar7 < param_2[4]) {
        uVar8 = uVar7 + 1;
        param_2[2] = uVar8;
        if (uVar10 == 0) goto LAB_00349fa6;
        uVar10 = ((uint)*(byte *)(*param_2 + (uVar8 >> 3)) << (uVar8 & 7) & 0xff) >> 7;
        if ((int)uVar8 < param_2[4]) {
          uVar8 = uVar7 + 2;
        }
      }
      else {
        uVar8 = uVar7;
        if (uVar10 == 0) goto LAB_00349fa6;
      }
      param_2[2] = uVar8;
      if (uVar10 == 1) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
      uVar7 = (uint)(uVar10 == 1);
    }
    if ((*(int *)(param_1 + 0x2d34) == 0) && (*(uint *)(param_1 + 0x2cf4) != uVar7)) {
      return 0xbebbb1b7;
    }
    *(uint *)(param_1 + 0x2cf4) = uVar7;
    *(undefined4 *)(param_1 + 0x2c28) = uVar5;
    uVar10 = *(int *)(param_1 + 0x25c) + 0xf >> 4;
    if ((*(uint *)(param_1 + 0x2c8) != uVar10) &&
       (*(uint *)(param_1 + 0x2c8) != (uVar10 + 1 & 0xfffffffe))) {
      av_log(0,0,"Assertion %s failed at %s:%d\n",
             "v->s.mb_height == v->s.height + 15 >> 4 || v->s.mb_height == (((v->s.height + 15 >> 4)+(2)-1)&~((2)-1))"
             ,"libavcodec/vc1.c",0x37a);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar8 = param_2[2];
    if (uVar7 == 0) {
      iVar11 = *param_2;
      *(uint *)(param_1 + 0x2c8) = uVar10;
      uVar7 = param_2[4];
      uVar10 = -((int)(((uint)*(byte *)(iVar11 + (uVar8 >> 3)) << (uVar8 & 7)) << 0x18) >> 0x1f);
      if ((int)uVar8 < (int)uVar7) {
        uVar19 = uVar8 + 1;
        param_2[2] = uVar19;
        if (uVar10 != 0) {
          uVar10 = uVar19 >> 3;
          uVar12 = uVar19 & 7;
          if ((int)uVar19 < (int)uVar7) {
            uVar19 = uVar8 + 2;
          }
          uVar10 = ((uint)*(byte *)(iVar11 + uVar10) << uVar12 & 0xff) >> 7;
          goto LAB_0034a00e;
        }
      }
      else {
        uVar19 = uVar8;
        if (uVar10 != 0) {
LAB_0034a00e:
          param_2[2] = uVar19;
          if (uVar10 == 0) {
            *(undefined4 *)(param_1 + 0x7a8) = 3;
            goto LAB_0034a066;
          }
          uVar10 = -((int)(((uint)*(byte *)(iVar11 + (uVar19 >> 3)) << (uVar19 & 7)) << 0x18) >>
                    0x1f);
          if ((int)uVar19 < (int)uVar7) {
            uVar8 = uVar19 + 1;
            param_2[2] = uVar8;
            if (uVar10 == 0) goto LAB_0034a3bc;
            uVar10 = uVar8 >> 3;
            uVar12 = uVar8 & 7;
            if ((int)uVar8 < (int)uVar7) {
              uVar8 = uVar19 + 2;
            }
            uVar10 = ((uint)*(byte *)(iVar11 + uVar10) << uVar12 & 0xff) >> 7;
            uVar19 = uVar8;
          }
          else if (uVar10 == 0) {
LAB_0034a3bc:
            *(undefined4 *)(param_1 + 0x7a8) = 1;
            goto LAB_0034a066;
          }
          param_2[2] = uVar19;
          if (uVar10 == 0) {
            *(undefined4 *)(param_1 + 0x7a8) = 7;
            goto LAB_0034a066;
          }
          *(undefined4 *)(param_1 + 0x2d68) = 1;
        }
      }
      uVar5 = 2;
LAB_0034a062:
      *(undefined4 *)(param_1 + 0x7a8) = uVar5;
    }
    else {
      iVar11 = *param_2;
      *(uint *)(param_1 + 0x2c8) = uVar10 + 1 & 0xfffffffe;
      uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
      uVar7 = param_2[4];
      uVar10 = uVar8 + 3;
      if (uVar7 <= uVar8 + 3) {
        uVar10 = uVar7;
      }
      param_2[2] = uVar10;
      uVar10 = ((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1d;
      *(uint *)(param_1 + 0x2cf8) = uVar10;
      if ((int)(uVar10 << 0x1e) < 0) {
        *(undefined4 *)(param_1 + 0x7a8) = 2;
        if ((int)(uVar10 << 0x1d) < 0) {
          uVar5 = 7;
          goto LAB_0034a062;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x7a8) = 1;
        if ((int)(uVar10 << 0x1d) < 0) {
          uVar5 = 3;
          goto LAB_0034a062;
        }
      }
    }
LAB_0034a066:
    if (*(int *)(param_1 + 0x1e18) != 0) {
      uVar10 = param_2[4];
      if (param_2[2] + 8U <= (uint)param_2[4]) {
        uVar10 = param_2[2] + 8U;
      }
      param_2[2] = uVar10;
    }
    if (*(int *)(param_1 + 0x1e10) == 0) {
      *(undefined1 *)(param_1 + 0x2c2f) = 1;
      iVar11 = *(int *)(param_1 + 0x1e1c);
    }
    else {
      if ((*(int *)(param_1 + 0x1e14) == 0) || (*(int *)(param_1 + 0x1e38) != 0)) {
        uVar10 = param_2[2];
        uVar8 = *(uint *)(iVar11 + (uVar10 >> 3));
        if (uVar10 + 2 <= uVar7) {
          uVar7 = uVar10 + 2;
        }
        param_2[2] = uVar7;
        *(byte *)(param_1 + 0x2c2e) =
             (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                     uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1e);
      }
      else {
        uVar8 = param_2[2];
        uVar10 = uVar8 & 7;
        uVar19 = uVar8 >> 3;
        if ((int)uVar8 < (int)uVar7) {
          uVar8 = uVar8 + 1;
        }
        bVar1 = *(byte *)(iVar11 + uVar19);
        param_2[2] = uVar8;
        *(char *)(param_1 + 0x2c2f) = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
        uVar10 = param_2[2];
        uVar7 = uVar10 & 7;
        bVar1 = *(byte *)(*param_2 + (uVar10 >> 3));
        if ((int)uVar10 < param_2[4]) {
          uVar10 = uVar10 + 1;
        }
        param_2[2] = uVar10;
        *(char *)(param_1 + 0x2c30) = (char)(((uint)bVar1 << uVar7 & 0xff) >> 7);
      }
      iVar11 = *(int *)(param_1 + 0x1e1c);
    }
    if (iVar11 != 0) {
      avpriv_report_missing_feature(*(undefined4 *)(param_1 + 0x254),"Pan-scan");
    }
    if (*(int *)(param_1 + 0x2d68) != 0) {
      return 0;
    }
    uVar7 = param_2[2];
    iVar6 = *param_2;
    iVar11 = param_2[4];
    uVar10 = ((uint)*(byte *)(iVar6 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7;
    if ((int)uVar7 < iVar11) {
      iVar18 = *(int *)(param_1 + 0x1e14);
      uVar8 = uVar7 + 1;
      param_2[2] = uVar8;
      *(uint *)(param_1 + 0x2c20) = uVar10;
      if (iVar18 != 0) {
        uVar19 = uVar8 >> 3;
        uVar10 = uVar8 & 7;
        if ((int)uVar8 < iVar11) {
          uVar8 = uVar7 + 2;
        }
        uVar2 = (undefined1)(((uint)*(byte *)(iVar6 + uVar19) << uVar10 & 0xff) >> 7);
        uVar7 = uVar8;
        goto LAB_0034a12e;
      }
    }
    else {
      *(uint *)(param_1 + 0x2c20) = uVar10;
      if (*(int *)(param_1 + 0x1e14) != 0) {
        uVar2 = (undefined1)(((uint)*(byte *)(iVar6 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7);
LAB_0034a12e:
        param_2[2] = uVar7;
        *(undefined1 *)(param_1 + 0x2c3a) = uVar2;
      }
    }
    if (DAT_00b19fc8 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0x2cf4) != 0) {
      if (*(int *)(param_1 + 0x1e20) == 0) {
        *(undefined4 *)(param_1 + 0x2d00) = 0;
        if ((*(uint *)(param_1 + 0x7a8) & 0xfffffffb) == 3) goto LAB_0034a16a;
LAB_0034a6c8:
        iVar11 = *param_2;
        uVar7 = *(uint *)(param_1 + 0x2cfc);
        uVar8 = param_2[4];
        uVar10 = param_2[2];
        goto LAB_0034a54a;
      }
      if ((*(uint *)(param_1 + 0x7a8) & 0xfffffffb) == 3) {
LAB_0034a16a:
        iVar11 = FUN_003473ec(param_1,param_2);
        if (iVar11 < 0) {
          return 0xbebbb1b7;
        }
        iVar11 = *(int *)(param_1 + 0x2d00) * (int)*(short *)(param_1 + 0x1fd6) >> 8;
        *(int *)(param_1 + 0x2d2c) = iVar11;
        iVar11 = (*(int *)(param_1 + 0x2d00) - iVar11) + -1;
        bVar21 = -1 < iVar11;
        if (bVar21) {
          iVar6 = 0x2d30;
        }
        else {
          iVar11 = 0x2d30;
          iVar6 = 0;
        }
        if (bVar21) {
          *(int *)(param_1 + iVar6) = iVar11;
        }
        if (!bVar21) {
          *(int *)(param_1 + iVar11) = iVar6;
        }
        goto LAB_0034a1a6;
      }
      uVar19 = param_2[2];
      iVar11 = *param_2;
      uVar8 = param_2[4];
      unaff_r9 = uVar19 & 7;
      uVar7 = *(uint *)(iVar11 + (uVar19 >> 3));
      uVar10 = uVar19 + 2;
      if (uVar8 <= uVar19 + 2) {
        uVar10 = uVar8;
      }
      param_2[2] = uVar10;
      uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
               uVar7 >> 0x18) << unaff_r9) >> 0x1e;
      *(uint *)(param_1 + 0x2d00) = uVar7;
      if (uVar7 == 3) {
        unaff_r9 = uVar10 >> 3;
        iVar18 = ((uint)*(byte *)(iVar11 + unaff_r9) << (uVar10 & 7)) << 0x18;
        iVar6 = 0;
        if ((int)uVar10 < (int)uVar8) {
          uVar19 = uVar10 + 1;
          param_2[2] = uVar19;
          if (iVar18 < 0) {
            uVar12 = uVar19 >> 3;
            uVar7 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = (uint)*(byte *)(iVar11 + uVar12) << uVar7;
            uVar10 = uVar19;
            goto LAB_0034b91c;
          }
LAB_0034bec4:
          uVar7 = iVar6 + 3;
        }
        else {
          param_2[2] = uVar10;
          if (-1 < iVar18) goto LAB_0034bec4;
          uVar7 = (uint)*(byte *)(iVar11 + unaff_r9) << (uVar10 & 7);
LAB_0034b91c:
          param_2[2] = uVar10;
          if ((uVar7 & 0xff) >> 7 == 0) {
            iVar6 = 1;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c04a;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c04a:
            iVar6 = 2;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 3;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c098;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c098:
            iVar6 = 4;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 5;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c0a2;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c0a2:
            iVar6 = 6;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 7;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c0ac;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c0ac:
            iVar6 = 8;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 9;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c0b6;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c0b6:
            iVar6 = 10;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 0xb;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034c0c6;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034c0c6:
            iVar6 = 0xc;
            goto LAB_0034bec4;
          }
          param_2[2] = uVar10;
          if (uVar7 == 0) {
            iVar6 = 0xd;
            goto LAB_0034bec4;
          }
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + (uVar10 >> 3)) << (uVar10 & 7)) << 0x18) >> 0x1f
                   );
          if ((int)uVar10 < (int)uVar8) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (uVar7 == 0) goto LAB_0034bec2;
            uVar7 = uVar19 >> 3;
            uVar12 = uVar19 & 7;
            if ((int)uVar19 < (int)uVar8) {
              uVar19 = uVar10 + 2;
            }
            uVar7 = ((uint)*(byte *)(iVar11 + uVar7) << uVar12 & 0xff) >> 7;
            uVar10 = uVar19;
          }
          else if (uVar7 == 0) {
LAB_0034bec2:
            iVar6 = 0xe;
            goto LAB_0034bec4;
          }
          iVar6 = 0xf;
          param_2[2] = uVar10;
          if (uVar7 == 0) goto LAB_0034bec4;
          uVar7 = 0x13;
        }
        uVar10 = param_2[2];
        *(uint *)(param_1 + 0x2d00) = uVar7;
      }
      uVar7 = *(uint *)(param_1 + 0x2cfc);
      goto LAB_0034a54a;
    }
    if (*(int *)(param_1 + 0x2c28) == 0) {
      if (*(int *)(param_1 + 0x1e68) != 0) {
        uVar10 = param_2[2];
        uVar7 = uVar10 & 7;
        bVar1 = *(byte *)(*param_2 + (uVar10 >> 3));
        if ((int)uVar10 < param_2[4]) {
          uVar10 = uVar10 + 1;
        }
        param_2[2] = uVar10;
        *(char *)(param_1 + 0x2c25) = (char)(((uint)bVar1 << uVar7 & 0xff) >> 7);
      }
      if (*(int *)(param_1 + 0x7a8) == 3) {
        iVar11 = FUN_003473ec(param_1,param_2);
        if (iVar11 < 0) {
          return 0xbebbb1b7;
        }
        if (*(short *)(param_1 + 0x1fd6) == 0) {
          *(undefined4 *)(param_1 + 0x7a8) = 7;
        }
LAB_0034a1a6:
        if (*(int *)(param_1 + 0x2cf4) != 0) goto LAB_0034a6c8;
      }
    }
    iVar11 = *param_2;
    uVar10 = param_2[2];
    uVar8 = param_2[4];
  }
  else {
    if (*(int *)(param_1 + 0x2c28) != 2) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 0x2cf4) != 1) {
      return 0xffffffff;
    }
    uVar10 = *(uint *)(param_1 + 0x2cf8) & 1;
    if ((int)(*(uint *)(param_1 + 0x2cf8) << 0x1d) < 0) {
      if (uVar10 == 0) {
        iVar11 = 3;
        uVar5 = 3;
      }
      else {
        iVar11 = 7;
        uVar5 = 7;
      }
      *(undefined4 *)(param_1 + 0x7a8) = uVar5;
    }
    else {
      iVar11 = uVar10 + 1;
      *(int *)(param_1 + 0x7a8) = iVar11;
    }
    iVar6 = *(int *)(param_1 + 0x2d38);
    *(int *)(**(int **)(param_1 + 0x720) + 0x58) = iVar11;
    if (iVar6 != 0) goto LAB_00349f9a;
    iVar11 = *param_2;
    uVar10 = param_2[2];
    uVar8 = param_2[4];
LAB_0034a54a:
    *(uint *)(param_1 + 0x2d10) = (uint)(*(byte *)(param_1 + 0x2c2f) == uVar7);
  }
  uVar7 = *(uint *)(iVar11 + (uVar10 >> 3));
  if (uVar10 + 5 <= uVar8) {
    uVar8 = uVar10 + 5;
  }
  param_2[2] = uVar8;
  uVar7 = ((uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
           uVar7 >> 0x18) << (uVar10 & 7)) >> 0x1b;
  if (uVar7 == 0) {
    return 0xffffffff;
  }
  iVar11 = *(int *)(param_1 + 0x1e64);
  pbVar15 = (byte *)(param_1 + 0x1e80);
  *(uint *)(param_1 + 0x1fb8) = uVar7;
  if (iVar11 == 0) {
    *pbVar15 = (&DAT_005721b0)[uVar7];
    *(bool *)(param_1 + 0x1fe1) = uVar7 < 9;
  }
  else {
    *pbVar15 = (&DAT_005721d0)[uVar7];
    *(bool *)(param_1 + 0x1fe1) = iVar11 != 2;
  }
  if (uVar7 < 9) {
    uVar7 = param_2[2];
    uVar10 = uVar7 & 7;
    bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    *(char *)(param_1 + 0x1fd8) = (char)(((uint)bVar1 << uVar10 & 0xff) >> 7);
  }
  else {
    *(undefined1 *)(param_1 + 0x1fd8) = 0;
  }
  if (iVar11 == 1) {
    uVar10 = param_2[2];
    uVar7 = uVar10 & 7;
    bVar1 = *(byte *)(*param_2 + (uVar10 >> 3));
    if ((int)uVar10 < param_2[4]) {
      uVar10 = uVar10 + 1;
    }
    param_2[2] = uVar10;
    *(char *)(param_1 + 0x1fe1) = (char)(((uint)bVar1 << uVar7 & 0xff) >> 7);
  }
  if (*(int *)(param_1 + 0x1e0c) != 0) {
    uVar10 = param_2[2];
    uVar8 = *(uint *)(*param_2 + (uVar10 >> 3));
    uVar7 = uVar10 + 2;
    if ((uint)param_2[4] <= uVar10 + 2) {
      uVar7 = param_2[4];
    }
    param_2[2] = uVar7;
    *(byte *)(param_1 + 0x2c3b) =
         (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1e);
  }
  if (*(int *)(param_1 + 0x2dac) != 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x2d34) != 0) {
    FUN_00347478(param_1);
  }
  local_3c = *(uint *)(param_1 + 0x7a8);
  switch(local_3c) {
  case 1:
  case 7:
    if (*(int *)(param_1 + 0x2c28) == 1) {
      uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x2c8c),param_1 + 0x2c90,param_1);
      if ((int)uVar7 < 0) {
        return 0xffffffff;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x30,"FIELDTX plane encoding: Imode: %i, Invert: %i\n"
             ,(int)uVar7 >> 1,uVar7 & 1);
    }
    uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x2c44),param_1 + 0x2c48,param_1);
    if ((int)uVar7 < 0) {
      return 0xffffffff;
    }
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"ACPRED plane encoding: Imode: %i, Invert: %i\n",
           (int)uVar7 >> 1,uVar7 & 1);
    *(undefined1 *)(param_1 + 0x2c54) = 0;
    if ((*(int *)(param_1 + 0x1e60) == 0) || (8 < *pbVar15)) goto LAB_0034ac34;
    uVar7 = param_2[2];
    uVar10 = -((int)(((uint)*(byte *)(*param_2 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) >> 0x1f);
    if (param_2[4] <= (int)uVar7) {
      if (uVar10 != 0) goto LAB_0034a5f6;
LAB_0034bd74:
      iVar11 = 0x2c54;
      uVar2 = 0;
      goto LAB_0034a42c;
    }
    uVar8 = uVar7 + 1;
    param_2[2] = uVar8;
    if (uVar10 == 0) goto LAB_0034bd74;
    uVar19 = uVar8 >> 3;
    uVar10 = uVar8 & 7;
    if ((int)uVar8 < param_2[4]) {
      uVar8 = uVar7 + 2;
    }
    uVar10 = ((uint)*(byte *)(*param_2 + uVar19) << uVar10 & 0xff) >> 7;
    uVar7 = uVar8;
LAB_0034a5f6:
    param_2[2] = uVar7;
    *(char *)(param_1 + 0x2c54) = (char)uVar10 + '\x01';
    if (uVar10 == 0) goto LAB_0034ac34;
    uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x2c4c),param_1 + 0x2c50,param_1);
    if ((int)uVar7 < 0) {
      return 0xffffffff;
    }
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"CONDOVER plane encoding: Imode: %i, Invert: %i\n",
           (int)uVar7 >> 1,uVar7 & 1);
    iVar11 = *param_2;
    uVar7 = param_2[2];
    uVar10 = param_2[4];
    local_3c = *(uint *)(param_1 + 0x7a8);
    goto LAB_0034a43a;
  case 2:
    if (*(int *)(param_1 + 0x2cf4) != 0) {
      uVar7 = param_2[2];
      iVar11 = *param_2;
      iVar18 = param_2[4];
      iVar6 = -((int)(((uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) >> 0x1f);
      if ((int)uVar7 < iVar18) {
        uVar8 = uVar7 + 1;
        param_2[2] = uVar8;
        *(int *)(param_1 + 0x2d04) = iVar6;
        if (iVar6 == 0) {
          uVar19 = uVar8 >> 3;
          uVar10 = uVar8 & 7;
          if ((int)uVar8 < iVar18) {
            uVar8 = uVar7 + 2;
          }
          uVar10 = (uint)*(byte *)(iVar11 + uVar19) << uVar10;
          uVar7 = uVar8;
          goto LAB_0034a8a2;
        }
      }
      else {
        *(int *)(param_1 + 0x2d04) = iVar6;
        if (iVar6 == 0) {
          uVar10 = (uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7);
LAB_0034a8a2:
          uVar10 = (uVar10 & 0xff) >> 7;
          param_2[2] = uVar7;
          *(uint *)(param_1 + 0x2d08) = uVar10;
          if (*(int *)(param_1 + 0x2d10) == 0) {
            uVar10 = uVar10 ^ 1;
          }
          *(uint *)(param_1 + 0x2d14) = uVar10;
        }
      }
    }
    if (*(int *)(param_1 + 0x1e54) == 0) {
      *(undefined1 *)(param_1 + 0x1fe0) = 0;
      uVar10 = 0;
      uVar7 = 0;
    }
    else {
      uVar8 = param_2[2];
      iVar11 = *param_2;
      iVar6 = param_2[4];
      uVar10 = uVar8 & 7;
      uVar19 = uVar8 >> 3;
      uVar7 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar10) << 0x18) >> 0x1f);
      if ((int)uVar8 < iVar6) {
        uVar12 = uVar8 + 1;
        param_2[2] = uVar12;
        if (uVar7 != 0) {
          uVar19 = uVar12 >> 3;
          uVar10 = uVar12 & 7;
          uVar7 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar10) << 0x18) >> 0x1f);
          if (iVar6 <= (int)uVar12) goto LAB_0034b16e;
          uVar12 = uVar8 + 2;
          param_2[2] = uVar12;
          if (uVar7 != 0) {
            uVar7 = uVar12 >> 3;
            uVar10 = uVar12 & 7;
            if ((int)uVar12 < iVar6) {
              uVar12 = uVar8 + 3;
            }
            uVar10 = (uint)*(byte *)(iVar11 + uVar7) << uVar10;
            goto LAB_0034ad34;
          }
LAB_0034b19a:
          uVar7 = 1;
        }
LAB_0034b19c:
        uVar10 = uVar7 & 0xff;
      }
      else {
        uVar12 = uVar8;
        if (uVar7 == 0) goto LAB_0034b19c;
LAB_0034b16e:
        param_2[2] = uVar12;
        if (uVar7 == 0) goto LAB_0034b19a;
        uVar10 = (uint)*(byte *)(iVar11 + uVar19) << uVar10;
LAB_0034ad34:
        param_2[2] = uVar12;
        if ((uVar10 & 0xff) >> 7 == 0) {
          uVar7 = local_3c;
          goto LAB_0034b19c;
        }
        uVar10 = 3;
        uVar7 = 3;
      }
      *(char *)(param_1 + 0x1fe0) = (char)uVar10;
    }
    local_38 = (byte *)(param_1 + 0x1fe0);
    if (*(int *)(param_1 + 0x1e14) != 0) {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x1e24) != 0) {
        uVar8 = param_2[2];
        iVar11 = *param_2;
        iVar6 = param_2[4];
        uVar10 = uVar8 & 7;
        uVar19 = uVar8 >> 3;
        uVar7 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar10) << 0x18) >> 0x1f);
        if ((int)uVar8 < iVar6) {
          uVar12 = uVar8 + 1;
          param_2[2] = uVar12;
          if (uVar7 != 0) {
            uVar19 = uVar12 >> 3;
            uVar10 = uVar12 & 7;
            uVar7 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar10) << 0x18) >> 0x1f);
            if (iVar6 <= (int)uVar12) goto LAB_0034b8ca;
            uVar12 = uVar8 + 2;
            param_2[2] = uVar12;
            if (uVar7 != 0) {
              uVar7 = uVar12 >> 3;
              uVar10 = uVar12 & 7;
              if ((int)uVar12 < iVar6) {
                uVar12 = uVar8 + 3;
              }
              uVar10 = (uint)*(byte *)(iVar11 + uVar7) << uVar10;
              goto LAB_0034a954;
            }
LAB_0034bb00:
            uVar7 = 1;
          }
        }
        else {
          uVar12 = uVar8;
          if (uVar7 != 0) {
LAB_0034b8ca:
            param_2[2] = uVar12;
            if (uVar7 == 0) goto LAB_0034bb00;
            uVar10 = (uint)*(byte *)(iVar11 + uVar19) << uVar10;
LAB_0034a954:
            param_2[2] = uVar12;
            if ((uVar10 & 0xff) >> 7 != 0) {
              uVar2 = 3;
              goto LAB_0034a95e;
            }
            uVar7 = local_3c;
          }
        }
        uVar2 = (undefined1)uVar7;
      }
LAB_0034a95e:
      *(undefined1 *)(param_1 + 0x2c68) = uVar2;
      if (*(int *)(param_1 + 0x2c28) == 1) {
        uVar7 = param_2[2];
        iVar11 = *param_2;
        uVar8 = param_2[4];
        uVar10 = ((uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7) & 0xff) >> 7;
        if ((int)uVar7 < (int)uVar8) {
          uVar12 = uVar7 + 1;
          param_2[2] = uVar12;
          *(uint *)(param_1 + 0x2c6c) = uVar10;
          uVar19 = uVar12 & 7;
          if ((int)uVar12 < (int)uVar8) {
            uVar7 = uVar7 + 2;
          }
          if ((int)uVar8 <= (int)uVar12) {
            uVar7 = uVar12;
          }
          uVar10 = (uint)*(byte *)(iVar11 + (uVar12 >> 3)) << uVar19;
        }
        else {
          uVar19 = 0x2c6c;
          *(uint *)(param_1 + 0x2c6c) = uVar10;
          uVar10 = (uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7);
        }
        uVar10 = (uVar10 & 0xff) >> 7;
        param_2[2] = uVar7;
        *(uint *)(param_1 + 0x2c70) = uVar10;
        if (uVar10 != 0) {
          uVar12 = *(uint *)(iVar11 + (uVar7 >> 3));
          uVar10 = uVar7 + 6;
          if (uVar8 <= uVar7 + 6) {
            uVar10 = uVar8;
          }
          param_2[2] = uVar10;
          *(byte *)(param_1 + 0x1fd4) =
               (byte)(((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8
                       | uVar12 >> 0x18) << (uVar7 & 7)) >> 0x1a);
          uVar10 = param_2[2];
          uVar8 = *(uint *)(*param_2 + (uVar10 >> 3));
          uVar7 = uVar10 + 6;
          if ((uint)param_2[4] <= uVar10 + 6) {
            uVar7 = param_2[4];
          }
          param_2[2] = uVar7;
          uVar7 = (uint)*(byte *)(param_1 + 0x1fd4);
          uVar10 = (uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                   uVar8 >> 0x18) << (uVar10 & 7);
          uVar8 = uVar10 >> 0x1a;
          *(byte *)(param_1 + 0x1fd5) = (byte)(uVar10 >> 0x1a);
          if (uVar7 == 0) {
            if (0x1f < uVar8) {
              uVar19 = 0xffffffc0;
            }
            iVar11 = (uVar8 * -2 + 0xff) * 0x40;
            if (uVar8 < 0x20) {
              uVar19 = 0xffffffc0;
            }
            else {
              iVar11 = iVar11 + 0x2000;
            }
          }
          else {
            uVar19 = uVar7 + 0x20;
            if (uVar8 < 0x20) {
              iVar11 = uVar8 << 6;
            }
            else {
              iVar11 = (uVar8 - 0x40) * 0x40;
            }
          }
          pbVar4 = (byte *)(param_1 + 0x2207);
          pbVar20 = (byte *)(param_1 + 0x2007);
          pbVar3 = (byte *)(param_1 + 0x2107);
          pbVar14 = pbVar4;
          do {
            while( true ) {
              pbVar20 = pbVar20 + 1;
              pbVar14 = pbVar14 + 1;
              bVar1 = *pbVar14;
              uVar10 = (int)(uVar19 * *pbVar20 + iVar11 + 0x20) >> 6;
              if ((uVar10 & 0xffffff00) != 0) {
                uVar10 = (int)-uVar10 >> 0x1f;
              }
              *pbVar20 = (byte)uVar10;
              uVar10 = (int)(uVar19 * (bVar1 - 0x80) + 0x2020) >> 6;
              if ((uVar10 & 0xffffff00) == 0) break;
              *pbVar14 = (byte)((int)-uVar10 >> 0x1f);
              if (pbVar20 == pbVar3) goto LAB_0034bfae;
            }
            *pbVar14 = (byte)uVar10;
          } while (pbVar20 != pbVar3);
LAB_0034bfae:
          if (uVar7 == 0) {
            if (0x1f < uVar8) {
              pbVar14 = (byte *)0xffffffc0;
            }
            iVar11 = (uVar8 * -2 + 0xff) * 0x40;
            if (uVar8 < 0x20) {
              pbVar14 = (byte *)0xffffffc0;
            }
            else {
              iVar11 = iVar11 + 0x2000;
            }
          }
          else {
            pbVar14 = (byte *)(uVar7 + 0x20);
            if (uVar8 < 0x20) {
              iVar11 = uVar8 << 6;
            }
            else {
              iVar11 = (uVar8 - 0x40) * 0x40;
            }
          }
          pbVar20 = (byte *)(param_1 + 0x2307);
          do {
            while( true ) {
              pbVar3 = pbVar3 + 1;
              pbVar20 = pbVar20 + 1;
              bVar1 = *pbVar20;
              uVar7 = (int)((int)pbVar14 * (uint)*pbVar3 + iVar11 + 0x20) >> 6;
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (int)-uVar7 >> 0x1f;
              }
              *pbVar3 = (byte)uVar7;
              uVar7 = (int)((int)pbVar14 * (bVar1 - 0x80) + 0x2020) >> 6;
              if ((uVar7 & 0xffffff00) == 0) break;
              *pbVar20 = (byte)((int)-uVar7 >> 0x1f);
              if (pbVar4 == pbVar3) goto LAB_0034c022;
            }
            *pbVar20 = (byte)uVar7;
          } while (pbVar4 != pbVar3);
LAB_0034c022:
          *(undefined4 *)(param_1 + 0x2c10) = 1;
        }
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "SKIPMB plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar19 = param_2[2];
        iVar11 = *param_2;
        unaff_r9 = *(uint *)(param_1 + 0x2c6c);
        uVar7 = param_2[4];
        uVar8 = *(uint *)(iVar11 + (uVar19 >> 3));
        uVar10 = uVar19 + 2;
        if (uVar7 <= uVar19 + 2) {
          uVar10 = uVar7;
        }
        param_2[2] = uVar10;
        uVar8 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                 uVar8 >> 0x18) << (uVar19 & 7)) >> 0x1e;
        if (unaff_r9 == 0) {
          puVar9 = &DAT_00b19cd4 + uVar8 * 0x10;
        }
        else {
          puVar9 = &DAT_00b19f84 + uVar8 * 0x10;
        }
        *(undefined **)(param_1 + 0x2c78) = puVar9;
        uVar19 = *(uint *)(iVar11 + (uVar10 >> 3));
        uVar8 = uVar10 + 2;
        if (uVar7 <= uVar10 + 2) {
          uVar8 = uVar7;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x2c7c) =
             &DAT_00b1a034 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar10 & 7)) >> 0x1e) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
        uVar10 = uVar8 + 3;
        if (uVar7 <= uVar8 + 3) {
          uVar10 = uVar7;
        }
        param_2[2] = uVar10;
        *(undefined **)(param_1 + 0x1fe4) =
             &DAT_00b19dc4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1d) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar10 >> 3));
        uVar8 = uVar10 + 2;
        if (uVar7 <= uVar10 + 2) {
          uVar8 = uVar7;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x2c80) =
             &DAT_00b1a0b4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar10 & 7)) >> 0x1e) * 0x10;
        if (unaff_r9 != 0) {
          uVar10 = *(uint *)(iVar11 + (uVar8 >> 3));
          if (uVar8 + 2 <= uVar7) {
            uVar7 = uVar8 + 2;
          }
          param_2[2] = uVar7;
          *(undefined **)(param_1 + 0x2c84) =
               &DAT_00b1a074 +
               (((uVar10 << 0x18 | (uVar10 >> 8 & 0xff) << 0x10 | (uVar10 >> 0x10 & 0xff) << 8 |
                 uVar10 >> 0x18) << (uVar8 & 7)) >> 0x1e) * 0x10;
        }
      }
      uVar10 = (uint)*local_38;
      uVar7 = uVar10;
    }
    iVar11 = uVar7 + 9 + (uVar10 >> 1);
    *(int *)(param_1 + 0x1e70) = iVar11;
    *(int *)(param_1 + 0x1e78) = 1 << (iVar11 - 1U & 0xff);
    *(int *)(param_1 + 0x1e7c) = 1 << (uVar7 + 7 & 0xff);
    *(uint *)(param_1 + 0x1e74) = uVar7 + 8;
    if (*pbVar15 < 5) {
      *(undefined4 *)(param_1 + 0x1fe8) = 0;
    }
    else if (*pbVar15 < 0xd) {
      *(undefined4 *)(param_1 + 0x1fe8) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x1fe8) = 2;
    }
    if (*(int *)(param_1 + 0x2c28) == 1) {
LAB_0034ae84:
      uVar5 = *(undefined4 *)(param_1 + 0x164c);
      *(undefined4 *)(param_1 + 0x164c) = 1;
      *(undefined4 *)(param_1 + 0x2d24) = uVar5;
      *(undefined4 *)(param_1 + 0x1700) = 1;
    }
    else {
      uVar8 = param_2[2];
      iVar6 = *param_2;
      iVar18 = param_2[4];
      uVar10 = uVar8 & 7;
      uVar7 = uVar8 >> 3;
      iVar11 = ((uint)*(byte *)(iVar6 + uVar7) << uVar10) << 0x18;
      if ((int)uVar8 < iVar18) {
        uVar12 = uVar8 + 1;
        param_2[2] = uVar12;
        if (iVar11 < 0) goto LAB_0034c0ba;
        uVar7 = uVar12 >> 3;
        uVar10 = uVar12 & 7;
        uVar19 = -((int)(((uint)*(byte *)(iVar6 + uVar7) << uVar10) << 0x18) >> 0x1f);
        if (iVar18 <= (int)uVar12) goto LAB_0034aed0;
        uVar12 = uVar8 + 2;
        param_2[2] = uVar12;
        if (uVar19 == 0) {
          uVar7 = uVar12 >> 3;
          uVar10 = uVar12 & 7;
          uVar19 = -((int)(((uint)*(byte *)(iVar6 + uVar7) << uVar10) << 0x18) >> 0x1f);
          if (iVar18 <= (int)uVar12) goto LAB_0034aee2;
          uVar12 = uVar8 + 3;
          param_2[2] = uVar12;
          if (uVar19 == 0) {
            uVar7 = uVar12 >> 3;
            uVar10 = uVar12 & 7;
            if ((int)uVar12 < iVar18) {
              uVar12 = uVar8 + 4;
            }
            uVar10 = (uint)*(byte *)(iVar6 + uVar7) << uVar10;
            goto LAB_0034aa56;
          }
          goto LAB_0034c0ca;
        }
      }
      else {
        uVar19 = 0;
        uVar12 = uVar8;
        if (iVar11 < 0) {
LAB_0034c0ba:
          uVar19 = 0;
        }
        else {
LAB_0034aed0:
          param_2[2] = uVar12;
          if (uVar19 == 0) {
            uVar19 = ((uint)*(byte *)(iVar6 + uVar7) << uVar10 & 0xff) >> 7;
LAB_0034aee2:
            param_2[2] = uVar12;
            if (uVar19 == 0) {
              uVar10 = (uint)*(byte *)(iVar6 + uVar7) << uVar10;
LAB_0034aa56:
              param_2[2] = uVar12;
              uVar19 = 4 - ((uVar10 & 0xff) >> 7);
            }
            else {
LAB_0034c0ca:
              uVar19 = local_3c;
            }
          }
        }
      }
      bVar1 = *pbVar15;
      bVar16 = (&DAT_005722b4)[uVar19 + (uint)(bVar1 < 0xd) * 5];
      *(byte *)(param_1 + 0x1e6c) = bVar16;
      if (bVar16 == 4) {
        uVar10 = param_2[2];
        iVar6 = *param_2;
        uVar19 = param_2[4];
        uVar7 = uVar10 & 7;
        uVar8 = uVar10 >> 3;
        iVar11 = ((uint)*(byte *)(iVar6 + uVar8) << uVar7) << 0x18;
        if ((int)uVar10 < (int)uVar19) {
          uVar12 = uVar10 + 1;
          param_2[2] = uVar12;
          if (iVar11 < 0) goto LAB_0034c2ca;
          uVar8 = uVar12 >> 3;
          uVar7 = uVar12 & 7;
          iVar18 = -((int)(((uint)*(byte *)(iVar6 + uVar8) << uVar7) << 0x18) >> 0x1f);
          if ((int)uVar19 <= (int)uVar12) goto LAB_0034bb0e;
          uVar12 = uVar10 + 2;
          param_2[2] = uVar12;
          if (iVar18 == 0) {
            uVar8 = uVar12 >> 3;
            uVar7 = uVar12 & 7;
            if ((int)uVar12 < (int)uVar19) {
              uVar12 = uVar10 + 3;
            }
            uVar7 = (uint)*(byte *)(iVar6 + uVar8) << uVar7;
            goto LAB_0034b514;
          }
        }
        else {
          iVar18 = 0;
          uVar12 = uVar10;
          if (iVar11 < 0) {
LAB_0034c2ca:
            iVar18 = 0;
          }
          else {
LAB_0034bb0e:
            param_2[2] = uVar12;
            if (iVar18 == 0) {
              uVar7 = (uint)*(byte *)(iVar6 + uVar8) << uVar7;
LAB_0034b514:
              iVar18 = 3 - ((uVar7 & 0xff) >> 7);
              param_2[2] = uVar12;
            }
          }
        }
        iVar11 = *(int *)(param_1 + 0x2cf4);
        *(undefined *)(param_1 + 0x1e6d) = (&DAT_005722ac)[iVar18 + (uint)(bVar1 < 0xd) * 4];
        if (iVar11 == 0) {
LAB_0034b536:
          *(undefined4 *)(param_1 + 0x2d0c) = 3;
          *(undefined2 *)(param_1 + 0x1fd4) = 0x20;
          *(undefined2 *)(param_1 + 0x2c74) = 0x20;
LAB_0034b54c:
          uVar10 = param_2[2];
          uVar8 = *(uint *)(*param_2 + (uVar10 >> 3));
          uVar7 = param_2[4];
          if (uVar10 + 6 <= (uint)param_2[4]) {
            uVar7 = uVar10 + 6;
          }
          param_2[2] = uVar7;
          *(byte *)(param_1 + 0x1fd4) =
               (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
                       uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1a);
          uVar10 = param_2[2];
          uVar19 = uVar10 & 7;
          uVar7 = *(uint *)(*param_2 + (uVar10 >> 3));
          uVar8 = (uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
                  uVar7 >> 0x18) << uVar19;
          uVar7 = param_2[4];
          if (uVar10 + 6 <= (uint)param_2[4]) {
            uVar7 = uVar10 + 6;
          }
          param_2[2] = uVar7;
          uVar7 = uVar8 >> 0x1a;
          bVar1 = (byte)(uVar8 >> 0x1a);
          *(byte *)(param_1 + 0x1fd5) = bVar1;
          if (local_3c == 0) {
            if (iVar11 == 0) goto LAB_0034b5ae;
            goto LAB_0034bbbe;
          }
          if (iVar11 != 0) {
LAB_0034be28:
            uVar10 = param_2[2];
            uVar8 = *(uint *)(*param_2 + (uVar10 >> 3));
            uVar7 = uVar10 + 6;
            if ((uint)param_2[4] <= uVar10 + 6) {
              uVar7 = param_2[4];
            }
            param_2[2] = uVar7;
            *(byte *)(param_1 + 0x2c74) =
                 (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                         | uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1a);
            uVar10 = param_2[2];
            uVar8 = *(uint *)(*param_2 + (uVar10 >> 3));
            uVar7 = param_2[4];
            if (uVar10 + 6 <= (uint)param_2[4]) {
              uVar7 = uVar10 + 6;
            }
            param_2[2] = uVar7;
            *(byte *)(param_1 + 0x2c75) =
                 (byte)(((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8
                         | uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1a);
            goto LAB_0034bbbe;
          }
LAB_0034b5ae:
          uVar8 = (uint)*(byte *)(param_1 + 0x1fd4);
          *(byte *)(param_1 + 0x2c75) = bVar1;
          *(byte *)(param_1 + 0x2c74) = *(byte *)(param_1 + 0x1fd4);
          uVar10 = uVar7;
          local_3c = uVar8;
LAB_0034b5c4:
          if (uVar8 == 0) {
            if (0x1f < uVar7) {
              uVar19 = 0xffffffc0;
            }
            iVar11 = (uVar7 * -2 + 0xff) * 0x40;
            if (uVar7 < 0x20) {
              uVar19 = 0xffffffc0;
            }
            else {
              iVar11 = iVar11 + 0x2000;
            }
          }
          else {
            uVar19 = uVar8 + 0x20;
            if (0x1f < uVar7) {
              uVar7 = uVar7 - 0x40;
            }
            iVar11 = uVar7 << 6;
          }
          pbVar3 = (byte *)(param_1 + 0x2207);
          pbVar15 = (byte *)(param_1 + 0x2007);
          pbVar14 = (byte *)(param_1 + 0x2107);
          pbVar20 = pbVar3;
          do {
            while( true ) {
              pbVar15 = pbVar15 + 1;
              pbVar20 = pbVar20 + 1;
              bVar1 = *pbVar20;
              uVar7 = (int)(uVar19 * *pbVar15 + iVar11 + 0x20) >> 6;
              if ((uVar7 & 0xffffff00) != 0) {
                uVar7 = (int)-uVar7 >> 0x1f;
              }
              *pbVar15 = (byte)uVar7;
              uVar7 = (int)(uVar19 * (bVar1 - 0x80) + 0x2020) >> 6;
              if ((uVar7 & 0xffffff00) == 0) break;
              *pbVar20 = (byte)((int)-uVar7 >> 0x1f);
              if (pbVar14 == pbVar15) goto LAB_0034b63e;
            }
            *pbVar20 = (byte)uVar7;
          } while (pbVar14 != pbVar15);
LAB_0034b63e:
          if (local_3c == 0) {
            if (0x1f < uVar10) {
              pbVar15 = (byte *)0xffffffc0;
            }
            iVar11 = ((short)uVar10 * -2 + 0xff) * 0x40;
            if (uVar10 < 0x20) {
              pbVar15 = (byte *)0xffffffc0;
            }
            else {
              iVar11 = iVar11 + 0x2000;
            }
          }
          else {
            if (uVar10 < 0x20) {
              iVar11 = uVar10 << 6;
            }
            else {
              iVar11 = (uVar10 - 0x40) * 0x40;
            }
            pbVar15 = (byte *)(local_3c + 0x20);
          }
          pbVar20 = (byte *)(param_1 + 0x2307);
          do {
            while( true ) {
              pbVar14 = pbVar14 + 1;
              pbVar20 = pbVar20 + 1;
              uVar7 = (int)((int)pbVar15 * (uint)*pbVar14 + iVar11 + 0x20) >> 6;
              bVar21 = (uVar7 & 0xffffff00) != 0;
              if (bVar21) {
                uVar7 = -uVar7;
              }
              uVar10 = (int)((int)pbVar15 * (*pbVar20 - 0x80) + 0x2020) >> 6;
              if (bVar21) {
                uVar7 = (int)uVar7 >> 0x1f;
              }
              *pbVar14 = (byte)uVar7;
              if ((uVar10 & 0xffffff00) == 0) break;
              *pbVar20 = (byte)((int)-uVar10 >> 0x1f);
              if (pbVar3 == pbVar14) goto LAB_0034b6b8;
            }
            *pbVar20 = (byte)uVar10;
          } while (pbVar3 != pbVar14);
        }
        else {
          uVar7 = param_2[2];
          uVar10 = uVar7 & 7;
          bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
          if ((int)uVar7 < param_2[4]) {
            uVar7 = uVar7 + 1;
          }
          param_2[2] = uVar7;
          if ((int)(((uint)bVar1 << uVar10) << 0x18) < 0) goto LAB_0034b536;
          uVar10 = uVar7 & 7;
          bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
          if ((int)uVar7 < param_2[4]) {
            uVar7 = uVar7 + 1;
          }
          param_2[2] = uVar7;
          uVar7 = ((int)(((uint)bVar1 << uVar10) << 0x18) >> 0x1f) + 2U ^ 3;
          *(uint *)(param_1 + 0x2d0c) = uVar7;
          local_3c = uVar7 & 2;
          *(undefined2 *)(param_1 + 0x1fd4) = 0x20;
          *(undefined2 *)(param_1 + 0x2c74) = 0x20;
          if ((int)(uVar7 << 0x1f) < 0) goto LAB_0034b54c;
          if (local_3c != 0) goto LAB_0034be28;
LAB_0034bbbe:
          if (*(int *)(param_1 + 0x2cfc) == 0) {
            local_3c = (uint)*(byte *)(param_1 + 0x2c74);
            uVar8 = (uint)*(byte *)(param_1 + 0x1fd4);
            uVar7 = (uint)*(byte *)(param_1 + 0x1fd5);
            uVar10 = (uint)*(byte *)(param_1 + 0x2c75);
            goto LAB_0034b5c4;
          }
          if (*(int *)(param_1 + 0x2d10) == 0) {
            if (*(byte *)(param_1 + 0x2c74) == 0) {
              uVar7 = (uint)*(byte *)(param_1 + 0x2c75);
              if (0x1f < uVar7) {
                unaff_r9 = 0xffffffc0;
              }
              iVar11 = (uVar7 * -2 + 0xff) * 0x40;
              if (uVar7 < 0x20) {
                unaff_r9 = 0xffffffc0;
              }
              else {
                iVar11 = iVar11 + 0x2000;
              }
            }
            else {
              unaff_r9 = *(byte *)(param_1 + 0x2c74) + 0x20;
              uVar7 = (uint)*(byte *)(param_1 + 0x2c75);
              if (0x1f < uVar7) {
                uVar7 = uVar7 - 0x40;
              }
              iVar11 = uVar7 << 6;
            }
            iVar18 = iVar11 + 0x20;
            iVar6 = 0;
            do {
              while( true ) {
                uVar7 = iVar18 >> 6;
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (int)-uVar7 >> 0x1f;
                }
                *(char *)(*(int *)(param_1 + 0x2c08) + (*(uint *)(param_1 + 0x2d10) ^ 1) * 0x100 +
                         iVar6) = (char)uVar7;
                uVar7 = (int)(((unaff_r9 * -0x80 + 0x2000) - iVar11) + iVar18) >> 6;
                iVar17 = *(int *)(param_1 + 0x2c0c) + (*(uint *)(param_1 + 0x2d10) ^ 1) * 0x100;
                if ((uVar7 & 0xffffff00) == 0) break;
                iVar18 = iVar18 + unaff_r9;
                *(char *)(iVar17 + iVar6) = (char)((int)-uVar7 >> 0x1f);
                iVar6 = iVar6 + 1;
                if (iVar6 == 0x100) goto LAB_0034c1b8;
              }
              *(char *)(iVar17 + iVar6) = (char)uVar7;
              iVar6 = iVar6 + 1;
              iVar18 = iVar18 + unaff_r9;
            } while (iVar6 != 0x100);
LAB_0034c1b8:
            if (*(byte *)(param_1 + 0x1fd4) == 0) {
              uVar7 = (uint)*(byte *)(param_1 + 0x1fd5);
              iVar11 = 0;
              if (0x1f < uVar7) {
                iVar11 = -0x40;
              }
              iVar6 = (uVar7 * -2 + 0xff) * 0x40;
              if (uVar7 < 0x20) {
                iVar11 = -0x40;
              }
              else {
                iVar6 = iVar6 + 0x2000;
              }
            }
            else {
              uVar7 = (uint)*(byte *)(param_1 + 0x1fd5);
              iVar11 = *(byte *)(param_1 + 0x1fd4) + 0x20;
              if (0x1f < uVar7) {
                uVar7 = uVar7 - 0x40;
              }
              iVar6 = uVar7 << 6;
            }
            iVar18 = *(int *)(param_1 + 0x2d10) * 0x100;
            pbVar15 = (byte *)(iVar18 + 0x2007 + param_1);
            pbVar20 = (byte *)(iVar18 + 0x2207 + param_1);
            pbVar14 = (byte *)(param_1 + 0x2107 + iVar18);
            do {
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar20 = pbVar20 + 1;
                bVar1 = *pbVar20;
                uVar7 = (int)(iVar11 * (uint)*pbVar15 + iVar6 + 0x20) >> 6;
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (int)-uVar7 >> 0x1f;
                }
                *pbVar15 = (byte)uVar7;
                uVar7 = (int)(iVar11 * (bVar1 - 0x80) + 0x2020) >> 6;
                if ((uVar7 & 0xffffff00) == 0) break;
                *pbVar20 = (byte)((int)-uVar7 >> 0x1f);
                if (pbVar14 == pbVar15) goto LAB_0034bd14;
              }
              *pbVar20 = (byte)uVar7;
            } while (pbVar14 != pbVar15);
          }
          else {
            if (*(byte *)(param_1 + 0x1fd4) == 0) {
              uVar7 = (uint)*(byte *)(param_1 + 0x1fd5);
              if (0x1f < uVar7) {
                unaff_r9 = 0xffffffc0;
              }
              iVar11 = (uVar7 * -2 + 0xff) * 0x40;
              if (uVar7 < 0x20) {
                unaff_r9 = 0xffffffc0;
              }
              else {
                iVar11 = iVar11 + 0x2000;
              }
            }
            else {
              unaff_r9 = *(byte *)(param_1 + 0x1fd4) + 0x20;
              uVar7 = (uint)*(byte *)(param_1 + 0x1fd5);
              if (0x1f < uVar7) {
                uVar7 = uVar7 - 0x40;
              }
              iVar11 = uVar7 << 6;
            }
            iVar18 = iVar11 + 0x20;
            iVar6 = 0;
            do {
              while( true ) {
                uVar7 = iVar18 >> 6;
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (int)-uVar7 >> 0x1f;
                }
                *(char *)(*(int *)(param_1 + 0x2c08) + (*(uint *)(param_1 + 0x2d10) ^ 1) * 0x100 +
                         iVar6) = (char)uVar7;
                uVar7 = (int)(((unaff_r9 * -0x80 + 0x2000) - iVar11) + iVar18) >> 6;
                iVar17 = *(int *)(param_1 + 0x2c0c) + (*(uint *)(param_1 + 0x2d10) ^ 1) * 0x100;
                if ((uVar7 & 0xffffff00) == 0) break;
                iVar18 = iVar18 + unaff_r9;
                *(char *)(iVar17 + iVar6) = (char)((int)-uVar7 >> 0x1f);
                iVar6 = iVar6 + 1;
                if (iVar6 == 0x100) goto LAB_0034bc84;
              }
              *(char *)(iVar17 + iVar6) = (char)uVar7;
              iVar6 = iVar6 + 1;
              iVar18 = iVar18 + unaff_r9;
            } while (iVar6 != 0x100);
LAB_0034bc84:
            if (*(byte *)(param_1 + 0x2c74) == 0) {
              uVar7 = (uint)*(byte *)(param_1 + 0x2c75);
              iVar11 = 0;
              if (0x1f < uVar7) {
                iVar11 = -0x40;
              }
              iVar6 = (uVar7 * -2 + 0xff) * 0x40;
              if (uVar7 < 0x20) {
                iVar11 = -0x40;
              }
              else {
                iVar6 = iVar6 + 0x2000;
              }
            }
            else {
              uVar7 = (uint)*(byte *)(param_1 + 0x2c75);
              iVar11 = *(byte *)(param_1 + 0x2c74) + 0x20;
              if (0x1f < uVar7) {
                uVar7 = uVar7 - 0x40;
              }
              iVar6 = uVar7 << 6;
            }
            iVar18 = *(int *)(param_1 + 0x2d10) * 0x100;
            pbVar15 = (byte *)(iVar18 + 0x2007 + param_1);
            pbVar20 = (byte *)(iVar18 + 0x2207 + param_1);
            pbVar14 = (byte *)(param_1 + 0x2107 + iVar18);
            do {
              while( true ) {
                pbVar15 = pbVar15 + 1;
                pbVar20 = pbVar20 + 1;
                bVar1 = *pbVar20;
                uVar7 = (int)(iVar11 * (uint)*pbVar15 + iVar6 + 0x20) >> 6;
                if ((uVar7 & 0xffffff00) != 0) {
                  uVar7 = (int)-uVar7 >> 0x1f;
                }
                *pbVar15 = (byte)uVar7;
                uVar7 = (int)(iVar11 * (bVar1 - 0x80) + 0x2020) >> 6;
                if ((uVar7 & 0xffffff00) == 0) break;
                *pbVar20 = (byte)((int)-uVar7 >> 0x1f);
                if (pbVar14 == pbVar15) goto LAB_0034bd14;
              }
              *pbVar20 = (byte)uVar7;
            } while (pbVar14 != pbVar15);
          }
LAB_0034bd14:
          **(undefined4 **)(param_1 + 0x2c14) = 1;
          *(undefined4 *)(param_1 + 0x2c18) = 1;
        }
LAB_0034b6b8:
        bVar16 = *(byte *)(param_1 + 0x1e6c);
        *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
        *(undefined4 *)(param_1 + 0x2c10) = 1;
        if ((bVar16 & 0xfd) != 0) {
          if ((bVar16 != 4) ||
             (uVar7 = *(byte *)(param_1 + 0x1e6d) & 0xfd, (*(byte *)(param_1 + 0x1e6d) & 0xfd) != 0)
             ) goto LAB_0034aa9a;
          goto LAB_0034aaa0;
        }
LAB_0034ae28:
        *(undefined4 *)(param_1 + 0x164c) = 0;
        if (bVar16 != 0) goto LAB_0034aaa2;
LAB_0034ae38:
        uVar5 = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
        if ((bVar16 & 0xfd) == 0) goto LAB_0034ae28;
LAB_0034aa9a:
        uVar7 = 1;
LAB_0034aaa0:
        *(uint *)(param_1 + 0x164c) = uVar7;
LAB_0034aaa2:
        if (*(short *)(param_1 + 0x1e6c) == 4) goto LAB_0034ae38;
        uVar5 = 1;
      }
      *(undefined4 *)(param_1 + 0x1700) = uVar5;
      if (*(int *)(param_1 + 0x2c28) == 0) {
        if ((*(short *)(param_1 + 0x1e6c) == 0x304) || (bVar16 == 3)) {
          uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1fec),param_1 + 0x1ff8,param_1);
          if ((int)uVar7 < 0) {
            return 0xffffffff;
          }
          av_log(*(undefined4 *)(param_1 + 0x254),0x30,
                 "MB MV Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        }
        else {
          *(undefined4 *)(param_1 + 0x1ff8) = 0;
          memset(*(void **)(param_1 + 0x1fec),0,
                 *(int *)(param_1 + 0x2c8) * *(int *)(param_1 + 0x2cc));
        }
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
        if ((int)uVar7 < 0) {
          return 0xffffffff;
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "MB Skip plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar19 = param_2[2];
        iVar11 = *param_2;
        uVar10 = param_2[4];
        uVar8 = *(uint *)(iVar11 + (uVar19 >> 3));
        uVar7 = uVar19 + 2;
        if (uVar10 <= uVar19 + 2) {
          uVar7 = uVar10;
        }
        param_2[2] = uVar7;
        *(uint *)(param_1 + 0x16c8) =
             ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18) << (uVar19 & 7)) >> 0x1e;
        uVar19 = *(uint *)(iVar11 + (uVar7 >> 3));
        uVar8 = uVar7 + 2;
        if (uVar10 <= uVar7 + 2) {
          uVar8 = uVar10;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x1fe4) =
             &DAT_00b19be4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 0x10;
      }
      else {
        if (*(int *)(param_1 + 0x2c28) == 1) goto LAB_0034ae84;
        uVar8 = param_2[2];
        uVar10 = param_2[4];
        iVar6 = *param_2;
        iVar11 = *(int *)(param_1 + 0x2d04);
        uVar7 = uVar8 + 3;
        if (uVar10 <= uVar8 + 3) {
          uVar7 = uVar10;
        }
        uVar13 = *(uint *)(iVar6 + (uVar8 >> 3));
        param_2[2] = uVar7;
        uVar12 = *(uint *)(iVar6 + (uVar7 >> 3));
        uVar19 = iVar11 + 2 + uVar7;
        uVar8 = ((uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
                 uVar13 >> 0x18) << (uVar8 & 7)) >> 0x1d;
        uVar7 = ((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                 uVar12 >> 0x18) << (uVar7 & 7)) >> (0x1eU - iVar11 & 0xff);
        if (uVar10 <= uVar19) {
          uVar19 = uVar10;
        }
        param_2[2] = uVar19;
        if (iVar11 == 0) {
          puVar9 = &DAT_00b1a034 + uVar7 * 0x10;
        }
        else {
          puVar9 = &DAT_00b19d14 + uVar7 * 0x10;
        }
        *(undefined **)(param_1 + 0x2c7c) = puVar9;
        uVar12 = *(uint *)(iVar6 + (uVar19 >> 3));
        uVar7 = uVar19 + 3;
        if (uVar10 <= uVar19 + 3) {
          uVar7 = uVar10;
        }
        param_2[2] = uVar7;
        *(undefined **)(param_1 + 0x1fe4) =
             &DAT_00b19dc4 +
             (((uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
               uVar12 >> 0x18) << (uVar19 & 7)) >> 0x1d) * 0x10;
        if ((*(short *)(param_1 + 0x1e6c) == 0x304) || (*(char *)(param_1 + 0x1e6c) == '\x03')) {
          uVar19 = *(uint *)(iVar6 + (uVar7 >> 3));
          if (uVar7 + 2 <= uVar10) {
            uVar10 = uVar7 + 2;
          }
          param_2[2] = uVar10;
          *(undefined **)(param_1 + 0x2c84) =
               &DAT_00b1a074 +
               (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
                 uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 0x10;
          *(undefined **)(param_1 + 0x2c78) = &DAT_00b19c54 + uVar8 * 0x10;
        }
        else {
          *(undefined **)(param_1 + 0x2c78) = &DAT_00b19e44 + uVar8 * 0x10;
        }
      }
    }
    iVar11 = *(int *)(param_1 + 0x1e58);
    break;
  case 3:
    if (*(int *)(param_1 + 0x2c28) == 1) {
      iVar11 = FUN_003473ec(param_1,param_2);
      if (iVar11 < 0) {
        return 0xbebbb1b7;
      }
      if (*(short *)(param_1 + 0x1fd6) == 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0x1e54) == 0) {
      iVar17 = 0x80;
      iVar18 = 0x100;
      iVar6 = 8;
      *(undefined1 *)(param_1 + 0x1fe0) = 0;
      iVar11 = 9;
    }
    else {
      uVar10 = param_2[2];
      iVar11 = *param_2;
      iVar6 = param_2[4];
      uVar7 = uVar10 & 7;
      uVar19 = uVar10 >> 3;
      uVar8 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar7) << 0x18) >> 0x1f);
      if ((int)uVar10 < iVar6) {
        uVar12 = uVar10 + 1;
        param_2[2] = uVar12;
        if (uVar8 != 0) {
          uVar19 = uVar12 >> 3;
          uVar7 = uVar12 & 7;
          uVar8 = -((int)(((uint)*(byte *)(iVar11 + uVar19) << uVar7) << 0x18) >> 0x1f);
          if (iVar6 <= (int)uVar12) goto LAB_0034b15a;
          uVar12 = uVar10 + 2;
          param_2[2] = uVar12;
          if (uVar8 != 0) {
            uVar8 = uVar12 >> 3;
            uVar7 = uVar12 & 7;
            if ((int)uVar12 < iVar6) {
              uVar12 = uVar10 + 3;
            }
            uVar7 = (uint)*(byte *)(iVar11 + uVar8) << uVar7;
            goto LAB_0034adac;
          }
LAB_0034b268:
          uVar8 = 1;
        }
LAB_0034b26a:
        iVar11 = uVar8 + 9 + (uVar8 >> 1);
        iVar17 = 1 << (uVar8 + 7 & 0xff);
        iVar18 = 1 << (iVar11 - 1U & 0xff);
        uVar2 = (undefined1)uVar8;
        iVar6 = uVar8 + 8;
      }
      else {
        uVar12 = uVar10;
        if (uVar8 == 0) goto LAB_0034b26a;
LAB_0034b15a:
        param_2[2] = uVar12;
        if (uVar8 == 0) goto LAB_0034b268;
        uVar7 = (uint)*(byte *)(iVar11 + uVar19) << uVar7;
LAB_0034adac:
        param_2[2] = uVar12;
        if ((uVar7 & 0xff) >> 7 == 0) {
          uVar8 = 2;
          goto LAB_0034b26a;
        }
        iVar17 = 0x400;
        iVar18 = 0x1000;
        iVar6 = 0xb;
        iVar11 = 0xd;
        uVar2 = 3;
      }
      *(undefined1 *)(param_1 + 0x1fe0) = uVar2;
    }
    *(int *)(param_1 + 0x1e70) = iVar11;
    *(int *)(param_1 + 0x1e74) = iVar6;
    *(int *)(param_1 + 0x1e78) = iVar18;
    *(int *)(param_1 + 0x1e7c) = iVar17;
    if (*pbVar15 < 5) {
      *(undefined4 *)(param_1 + 0x1fe8) = 0;
    }
    else {
      if (*pbVar15 < 0xd) {
        uVar5 = 1;
      }
      else {
        uVar5 = 2;
      }
      *(undefined4 *)(param_1 + 0x1fe8) = uVar5;
    }
    if (*(int *)(param_1 + 0x2cf4) == 0) {
      if (*(int *)(param_1 + 0x2c28) == 1) {
        if (*(int *)(param_1 + 0x1e24) != 0) {
          uVar10 = param_2[2];
          iVar6 = *param_2;
          iVar18 = param_2[4];
          uVar7 = uVar10 & 7;
          uVar8 = uVar10 >> 3;
          iVar11 = -((int)(((uint)*(byte *)(iVar6 + uVar8) << uVar7) << 0x18) >> 0x1f);
          uVar2 = 0;
          if ((int)uVar10 < iVar18) {
            uVar19 = uVar10 + 1;
            param_2[2] = uVar19;
            if (iVar11 != 0) {
              uVar8 = uVar19 >> 3;
              uVar7 = uVar19 & 7;
              iVar11 = -((int)(((uint)*(byte *)(iVar6 + uVar8) << uVar7) << 0x18) >> 0x1f);
              if (iVar18 <= (int)uVar19) goto LAB_0034c05a;
              uVar19 = uVar10 + 2;
              param_2[2] = uVar19;
              if (iVar11 != 0) {
                uVar8 = uVar19 >> 3;
                uVar7 = uVar19 & 7;
                if ((int)uVar19 < iVar18) {
                  uVar19 = uVar10 + 3;
                }
                uVar7 = (uint)*(byte *)(iVar6 + uVar8) << uVar7;
                goto LAB_0034b2fa;
              }
              uVar2 = 1;
            }
          }
          else {
            uVar19 = uVar10;
            if (iVar11 != 0) {
LAB_0034c05a:
              uVar2 = 1;
              param_2[2] = uVar19;
              if (iVar11 != 0) {
                uVar7 = (uint)*(byte *)(iVar6 + uVar8) << uVar7;
LAB_0034b2fa:
                param_2[2] = uVar19;
                if ((uVar7 & 0xff) >> 7 == 0) {
                  uVar2 = 2;
                }
                else {
                  uVar2 = 3;
                }
              }
            }
          }
          *(undefined1 *)(param_1 + 0x2c68) = uVar2;
        }
        uVar10 = param_2[2];
        uVar7 = uVar10 & 7;
        bVar1 = *(byte *)(*param_2 + (uVar10 >> 3));
        if ((int)uVar10 < param_2[4]) {
          uVar10 = uVar10 + 1;
        }
        param_2[2] = uVar10;
        if ((int)(((uint)bVar1 << uVar7) << 0x18) < 0) {
          av_log(*(undefined4 *)(param_1 + 0x254),0x18,"Intensity compensation set for B picture\n")
          ;
        }
        *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
        *(undefined4 *)(param_1 + 0x164c) = 1;
        *(undefined1 *)(param_1 + 0x1e6c) = 1;
        *(undefined4 *)(param_1 + 0x2c70) = 0;
        *(undefined4 *)(param_1 + 0x2c6c) = 0;
        *(undefined4 *)(param_1 + 0x1700) = 1;
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1ff0),param_1 + 0x1ffc,param_1);
        if ((int)uVar7 < 0) {
          return 0xffffffff;
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "MB Direct Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
        if ((int)uVar7 < 0) {
          return 0xffffffff;
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "MB Skip plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar8 = param_2[2];
        uVar10 = param_2[4];
        iVar11 = *param_2;
        uVar7 = uVar8 + 2;
        if (uVar10 <= uVar8 + 2) {
          uVar7 = uVar10;
        }
        uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
        param_2[2] = uVar7;
        *(undefined **)(param_1 + 0x2c78) =
             &DAT_00b19cd4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1e) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar7 >> 3));
        uVar8 = uVar7 + 2;
        if (uVar10 <= uVar7 + 2) {
          uVar8 = uVar10;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x2c7c) =
             &DAT_00b1a034 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
        uVar7 = uVar8 + 3;
        if (uVar10 <= uVar8 + 3) {
          uVar7 = uVar10;
        }
        param_2[2] = uVar7;
        *(undefined **)(param_1 + 0x1fe4) =
             &DAT_00b19dc4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1d) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar7 >> 3));
        uVar8 = uVar7 + 2;
        if (uVar10 <= uVar7 + 2) {
          uVar8 = uVar10;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x2c80) =
             &DAT_00b1a0b4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 0x10;
        uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
        uVar7 = uVar8 + 2;
        if (uVar10 <= uVar8 + 2) {
          uVar7 = uVar10;
        }
        param_2[2] = uVar7;
        *(undefined **)(param_1 + 0x2c84) =
             &DAT_00b1a074 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1e) * 0x10;
      }
      else {
        uVar10 = param_2[2];
        uVar7 = uVar10 & 7;
        bVar1 = *(byte *)(*param_2 + (uVar10 >> 3));
        if ((int)uVar10 < param_2[4]) {
          uVar10 = uVar10 + 1;
        }
        uVar5 = *(undefined4 *)(param_1 + 0x164c);
        param_2[2] = uVar10;
        uVar7 = ((uint)bVar1 << uVar7 & 0xff) >> 7;
        *(uint *)(param_1 + 0x164c) = uVar7;
        *(undefined4 *)(param_1 + 0x2d24) = uVar5;
        *(char *)(param_1 + 0x1e6c) = (char)uVar7;
        *(uint *)(param_1 + 0x1700) = uVar7;
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1ff0),param_1 + 0x1ffc,param_1);
        if ((int)uVar7 < 0) {
          return 0xffffffff;
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "MB Direct Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x768),param_1 + 0x2004,param_1);
        if ((int)uVar7 < 0) {
          return 0xffffffff;
        }
        av_log(*(undefined4 *)(param_1 + 0x254),0x30,
               "MB Skip plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
        uVar19 = param_2[2];
        iVar11 = *param_2;
        uVar10 = param_2[4];
        uVar8 = *(uint *)(iVar11 + (uVar19 >> 3));
        uVar7 = uVar19 + 2;
        if (uVar10 <= uVar19 + 2) {
          uVar7 = uVar10;
        }
        param_2[2] = uVar7;
        *(uint *)(param_1 + 0x16c8) =
             ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18) << (uVar19 & 7)) >> 0x1e;
        uVar19 = *(uint *)(iVar11 + (uVar7 >> 3));
        uVar8 = uVar7 + 2;
        if (uVar10 <= uVar7 + 2) {
          uVar8 = uVar10;
        }
        param_2[2] = uVar8;
        *(undefined **)(param_1 + 0x1fe4) =
             &DAT_00b19be4 +
             (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
               uVar19 >> 0x18) << (uVar7 & 7)) >> 0x1e) * 0x10;
      }
    }
    else {
      av_log(*(undefined4 *)(param_1 + 0x254),0x30,"B Fields\n");
      if (*(int *)(param_1 + 0x1e24) != 0) {
        uVar10 = param_2[2];
        iVar11 = *param_2;
        iVar18 = param_2[4];
        uVar7 = uVar10 & 7;
        uVar8 = uVar10 >> 3;
        iVar6 = -((int)(((uint)*(byte *)(iVar11 + uVar8) << uVar7) << 0x18) >> 0x1f);
        if ((int)uVar10 < iVar18) {
          uVar19 = uVar10 + 1;
          param_2[2] = uVar19;
          if (iVar6 != 0) {
            uVar8 = uVar19 >> 3;
            uVar7 = uVar19 & 7;
            iVar6 = -((int)(((uint)*(byte *)(iVar11 + uVar8) << uVar7) << 0x18) >> 0x1f);
            if (iVar18 <= (int)uVar19) goto LAB_0034bd42;
            uVar19 = uVar10 + 2;
            param_2[2] = uVar19;
            if (iVar6 != 0) {
              uVar8 = uVar19 >> 3;
              uVar7 = uVar19 & 7;
              if ((int)uVar19 < iVar18) {
                uVar19 = uVar10 + 3;
              }
              uVar7 = (uint)*(byte *)(iVar11 + uVar8) << uVar7;
              goto LAB_0034af72;
            }
LAB_0034bdb0:
            iVar6 = 1;
          }
LAB_0034bdb2:
          uVar2 = (undefined1)iVar6;
        }
        else {
          uVar19 = uVar10;
          if (iVar6 == 0) goto LAB_0034bdb2;
LAB_0034bd42:
          param_2[2] = uVar19;
          if (iVar6 == 0) goto LAB_0034bdb0;
          uVar7 = (uint)*(byte *)(iVar11 + uVar8) << uVar7;
LAB_0034af72:
          param_2[2] = uVar19;
          if ((uVar7 & 0xff) >> 7 == 0) {
            iVar6 = 2;
            goto LAB_0034bdb2;
          }
          uVar2 = 3;
        }
        *(undefined1 *)(param_1 + 0x2c68) = uVar2;
      }
      uVar8 = param_2[2];
      iVar6 = *param_2;
      iVar18 = param_2[4];
      uVar10 = uVar8 & 7;
      uVar7 = uVar8 >> 3;
      iVar11 = ((uint)*(byte *)(iVar6 + uVar7) << uVar10) << 0x18;
      if ((int)uVar8 < iVar18) {
        uVar19 = uVar8 + 1;
        param_2[2] = uVar19;
        if (iVar11 < 0) goto LAB_0034c2c4;
        uVar7 = uVar19 >> 3;
        uVar10 = uVar19 & 7;
        iVar17 = -((int)(((uint)*(byte *)(iVar6 + uVar7) << uVar10) << 0x18) >> 0x1f);
        if (iVar18 <= (int)uVar19) goto LAB_0034b8a6;
        uVar19 = uVar8 + 2;
        param_2[2] = uVar19;
        if (iVar17 == 0) {
          uVar7 = uVar19 >> 3;
          uVar10 = uVar19 & 7;
          if ((int)uVar19 < iVar18) {
            uVar19 = uVar8 + 3;
          }
          uVar10 = (uint)*(byte *)(iVar6 + uVar7) << uVar10;
          goto LAB_0034afe0;
        }
      }
      else {
        iVar17 = 0;
        uVar19 = uVar8;
        if (iVar11 < 0) {
LAB_0034c2c4:
          iVar17 = 0;
        }
        else {
LAB_0034b8a6:
          param_2[2] = uVar19;
          if (iVar17 == 0) {
            uVar10 = (uint)*(byte *)(iVar6 + uVar7) << uVar10;
LAB_0034afe0:
            iVar17 = 3 - ((uVar10 & 0xff) >> 7);
            param_2[2] = uVar19;
          }
        }
      }
      bVar1 = (&DAT_005722ac)[iVar17 + (uint)(*pbVar15 < 0xd) * 4];
      *(undefined4 *)(param_1 + 0x2d24) = *(undefined4 *)(param_1 + 0x164c);
      uVar7 = bVar1 & 0xfd;
      *(byte *)(param_1 + 0x1e6c) = bVar1;
      bVar21 = uVar7 == 1;
      if ((bVar1 & 0xfd) != 0) {
        uVar7 = 1;
      }
      *(uint *)(param_1 + 0x164c) = (uint)bVar21;
      *(uint *)(param_1 + 0x1700) = uVar7;
      uVar7 = FUN_003476dc(*(undefined4 *)(param_1 + 0x1ff4),param_1 + 0x2000,param_1);
      if ((int)uVar7 < 0) {
        return 0xffffffff;
      }
      av_log(*(undefined4 *)(param_1 + 0x254),0x30,
             "MB Forward Type plane encoding: Imode: %i, Invert: %i\n",(int)uVar7 >> 1,uVar7 & 1);
      uVar19 = param_2[2];
      iVar11 = *param_2;
      uVar7 = param_2[4];
      uVar8 = *(uint *)(iVar11 + (uVar19 >> 3));
      uVar10 = uVar19 + 3;
      if (uVar7 <= uVar19 + 3) {
        uVar10 = uVar7;
      }
      param_2[2] = uVar10;
      uVar8 = ((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18) << (uVar19 & 7)) >> 0x1d;
      if (*(char *)(param_1 + 0x1e6c) == '\x03') {
        puVar9 = &DAT_00b19c54 + uVar8 * 0x10;
      }
      else {
        puVar9 = &DAT_00b19e44 + uVar8 * 0x10;
      }
      *(undefined **)(param_1 + 0x2c78) = puVar9;
      uVar19 = *(uint *)(iVar11 + (uVar10 >> 3));
      uVar8 = uVar10 + 3;
      if (uVar7 <= uVar10 + 3) {
        uVar8 = uVar7;
      }
      param_2[2] = uVar8;
      *(undefined **)(param_1 + 0x2c7c) =
           &DAT_00b19d14 +
           (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
             uVar19 >> 0x18) << (uVar10 & 7)) >> 0x1d) * 0x10;
      uVar19 = *(uint *)(iVar11 + (uVar8 >> 3));
      uVar10 = uVar8 + 3;
      if (uVar7 <= uVar8 + 3) {
        uVar10 = uVar7;
      }
      param_2[2] = uVar10;
      *(undefined **)(param_1 + 0x1fe4) =
           &DAT_00b19dc4 +
           (((uVar19 << 0x18 | (uVar19 >> 8 & 0xff) << 0x10 | (uVar19 >> 0x10 & 0xff) << 8 |
             uVar19 >> 0x18) << (uVar8 & 7)) >> 0x1d) * 0x10;
      if (*(char *)(param_1 + 0x1e6c) == '\x03') {
        uVar8 = *(uint *)(iVar11 + (uVar10 >> 3));
        if (uVar10 + 2 <= uVar7) {
          uVar7 = uVar10 + 2;
        }
        param_2[2] = uVar7;
        *(undefined **)(param_1 + 0x2c84) =
             &DAT_00b1a074 +
             (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
               uVar8 >> 0x18) << (uVar10 & 7)) >> 0x1e) * 0x10;
      }
      *(undefined4 *)(param_1 + 0x2d04) = 1;
    }
    iVar11 = *(int *)(param_1 + 0x1e58);
    break;
  default:
    goto switchD_0034a28c_caseD_4;
  }
  if (iVar11 != 0) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"VOP DQuant info\n");
    FUN_00347598(param_1);
  }
  *(undefined4 *)(param_1 + 0x1fa0) = 0;
  if (*(int *)(param_1 + 0x1e5c) == 0) {
    iVar11 = 0x1fa4;
    uVar2 = 1;
LAB_0034a42c:
    local_3c = *(uint *)(param_1 + 0x7a8);
    *(undefined1 *)(param_1 + iVar11) = uVar2;
switchD_0034a28c_caseD_4:
    iVar11 = *param_2;
    uVar7 = param_2[2];
    uVar10 = param_2[4];
  }
  else {
    uVar7 = param_2[2];
    uVar10 = uVar7 & 7;
    bVar1 = *(byte *)(*param_2 + (uVar7 >> 3));
    if ((int)uVar7 < param_2[4]) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    iVar11 = -((int)(((uint)bVar1 << uVar10) << 0x18) >> 0x1f);
    *(char *)(param_1 + 0x1fa4) = (char)iVar11;
    if (iVar11 == 0) {
LAB_0034ac34:
      iVar11 = *param_2;
      uVar7 = param_2[2];
      uVar10 = param_2[4];
      local_3c = *(uint *)(param_1 + 0x7a8);
    }
    else {
      uVar19 = param_2[2];
      iVar11 = *param_2;
      uVar10 = param_2[4];
      uVar8 = *(uint *)(iVar11 + (uVar19 >> 3));
      uVar7 = uVar19 + 2;
      if (uVar10 <= uVar19 + 2) {
        uVar7 = uVar10;
      }
      param_2[2] = uVar7;
      local_3c = *(uint *)(param_1 + 0x7a8);
      *(undefined4 *)(param_1 + 0x1fa0) =
           *(undefined4 *)
            (&DAT_005722c0 +
            (((uVar8 << 0x18 | (uVar8 >> 8 & 0xff) << 0x10 | (uVar8 >> 0x10 & 0xff) << 8 |
              uVar8 >> 0x18) << (uVar19 & 7)) >> 0x1e) * 4);
    }
  }
LAB_0034a43a:
  if ((*(int *)(param_1 + 0x2c28) != 0) && (*(int *)(param_1 + 0x164c) == 0)) {
    *(int *)(param_1 + 0x1e78) = *(int *)(param_1 + 0x1e78) << 1;
    *(int *)(param_1 + 0x1e7c) = *(int *)(param_1 + 0x1e7c) << 1;
  }
  uVar8 = uVar7 & 7;
  bVar1 = *(byte *)(iVar11 + (uVar7 >> 3));
  if ((int)uVar7 < (int)uVar10) {
    uVar7 = uVar7 + 1;
  }
  param_2[2] = uVar7;
  iVar6 = 0;
  if ((int)(((uint)bVar1 << uVar8) << 0x18) < 0) {
    uVar8 = uVar7 & 7;
    bVar1 = *(byte *)(iVar11 + (uVar7 >> 3));
    if ((int)uVar7 < (int)uVar10) {
      uVar7 = uVar7 + 1;
    }
    param_2[2] = uVar7;
    iVar6 = 1 - ((int)(((uint)bVar1 << uVar8) << 0x18) >> 0x1f);
  }
  *(int *)(param_1 + 0x1f98) = iVar6;
  if (local_3c != 7 && local_3c != 1) {
    bVar21 = false;
    uVar7 = param_2[2];
    goto LAB_0034a49a;
  }
  bVar21 = true;
  uVar7 = param_2[2];
  uVar8 = -((int)(((uint)*(byte *)(iVar11 + (uVar7 >> 3)) << (uVar7 & 7)) << 0x18) >> 0x1f);
  if ((int)uVar7 < (int)uVar10) {
    uVar19 = uVar7 + 1;
    param_2[2] = uVar19;
    if (uVar8 != 0) {
      uVar12 = uVar19 >> 3;
      uVar8 = uVar19 & 7;
      if ((int)uVar19 < (int)uVar10) {
        uVar19 = uVar7 + 2;
      }
      uVar8 = ((uint)*(byte *)(iVar11 + uVar12) << uVar8 & 0xff) >> 7;
      uVar7 = uVar19;
      goto LAB_0034acc2;
    }
    uVar7 = uVar19;
  }
  else if (uVar8 != 0) {
LAB_0034acc2:
    uVar8 = uVar8 + 1;
    param_2[2] = uVar7;
  }
  *(uint *)(param_1 + 0x1f9c) = uVar8;
LAB_0034a49a:
  uVar8 = uVar7 & 7;
  bVar1 = *(byte *)(iVar11 + (uVar7 >> 3));
  if ((int)uVar7 < (int)uVar10) {
    uVar7 = uVar7 + 1;
  }
  param_2[2] = uVar7;
  *(uint *)(param_1 + 0x16d4) = ((uint)bVar1 << uVar8 & 0xff) >> 7;
  if ((bVar21) && (*(int *)(param_1 + 0x1e58) != 0)) {
    av_log(*(undefined4 *)(param_1 + 0x254),0x30,"VOP DQuant info\n");
    FUN_00347598(param_1);
    local_3c = *(uint *)(param_1 + 0x7a8);
  }
  *(undefined4 *)(param_1 + 0x2d6c) = 0;
  if (local_3c == 7) {
    *(undefined4 *)(param_1 + 0x7a8) = 3;
    *(undefined4 *)(param_1 + 0x2d6c) = 1;
    return 0;
  }
  return 0;
}
