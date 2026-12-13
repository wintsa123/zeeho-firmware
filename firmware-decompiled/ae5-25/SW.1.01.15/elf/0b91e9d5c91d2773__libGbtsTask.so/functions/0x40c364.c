// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040c364
// 地址：0x40c364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040c364(int param_1,undefined1 *param_2)

{
  byte bVar1;
  char cVar2;
  undefined3 uVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  code *pcVar12;
  undefined4 uVar13;
  byte bVar14;
  bool bVar15;
  ushort local_68 [2];
  undefined2 local_64;
  ushort local_62;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  undefined1 *local_54;
  uint local_50;
  undefined4 local_4c;
  uint local_48;
  uint local_44;
  int local_40;
  int iStack_1c;
  undefined1 *local_18;

  local_5c = 1;
  iStack_1c = param_1;
  local_18 = param_2;
  if ((param_2 + -0x20060000 < (undefined1 *)0x8) && (iVar7 = (*_DAT_6f4f0001)(0), iVar7 != 0)) {
    iVar8 = ((uint)param_2 & 0xff) * 2;
    cVar2 = (&DAT_6f4f0001)[iVar8];
    cVar5 = *(char *)(iVar8 + 0x6f4f0002);
LAB_0040c45c:
    if (cVar2 == '\0') {
      (*_DAT_511c0001)(iVar7,local_18);
    }
    else {
      iVar7 = (*(code *)CONCAT13(uRam51100004,_DAT_51100001))(cVar5 + '\x01',local_18,iVar7);
      if (iVar7 != 0) {
        (*(code *)CONCAT13(uRam51100004,_DAT_51100001))();
      }
    }
    (*_DAT_511c0001)(param_1);
    return;
  }
  if ((((undefined1 *)0x20360004 < local_18) && (local_18 < (undefined1 *)0x204a0001)) &&
     (iVar7 = (*_DAT_6f4f0001)(1), iVar7 != 0)) {
    iVar8 = ((uint)(local_18 + 0x6f5fffff) & 0xff) * 2;
    cVar2 = *(char *)(iVar8 + 0x78400005);
    cVar5 = *(char *)(iVar8 + 0x78400006);
    goto LAB_0040c45c;
  }
  iVar7 = 0;
  _DAT_07840001 = (undefined3)param_1;
  uRam07840004 = (undefined1)((uint)param_1 >> 0x18);
  local_54 = &DAT_8e380000;
  puVar9 = local_18 + -0x202d0001;
  if (local_18 == (undefined1 *)0x202d0001) {
    iVar7 = (*_DAT_53500001)(_DAT_53500001,0x202d0001,&DAT_0e4c0005);
    if (((((~DAT_20200010 & 0x81) != 0) || (DAT_8d400002 == '\x01')) &&
        (((~DAT_20200010 & 0x82) != 0 && ((DAT_8d400012 & 1) == 0)))) &&
       ((iVar8 = (*_DAT_3b040005)(), iVar8 == 0 || (DAT_39a80003 != '\0')))) {
      if ((_DAT_08c4000c == 0xffffffff) || (_DAT_08c40008 <= (iVar7 - _DAT_08c4000c & 0xfffffff))) {
        (*_DAT_53500001)(0xa5,0);
      }
      DAT_08c40006 = *(char *)(param_1 + 3);
      (*_DAT_77fc0001)(0,local_18);
      goto LAB_0040d434;
    }
    uVar13 = 0xc;
    pcVar12 = _DAT_77fc0001;
LAB_0040caba:
    (*pcVar12)(uVar13,local_18);
    goto LAB_0040d434;
  }
  if (0x202d0001 < (int)local_18) {
    if (puVar9 == (undefined1 *)0x12) {
      uVar10 = (*_DAT_51300001)(*(undefined1 *)(param_1 + 3));
      if (uVar10 == 0x7f) {
LAB_0040d2d4:
        uVar13 = 0x42;
      }
      else {
        uVar11 = (uint)*(byte *)(uVar10 * 0xe8 + CONCAT13(uRam01880004,_DAT_01880001) + 0x52);
        if ((int)(uVar11 << 0x19) < 0) {
          if ((*(byte *)(param_1 + 5) < 0xf4) && (bVar6 = *(byte *)(param_1 + 4), bVar6 < 4)) {
            if (((int)(uVar11 << 0x1a) < 0) && (bVar6 != 3)) goto LAB_0040d2ea;
            if ((*(byte *)(param_1 + 5) != 0) || (bVar6 == 3)) {
              uVar13 = (*_DAT_51e80001)(uVar10 & 0xff,bVar6,param_1 + 6);
              goto LAB_0040cd96;
            }
          }
          uVar13 = 0x12;
        }
        else {
LAB_0040d2ea:
          uVar13 = 0xc;
        }
      }
LAB_0040cd96:
      (*_DAT_77fc0001)(uVar13,local_18);
      goto LAB_0040d434;
    }
    if ((int)puVar9 < 0x13) {
      if (puVar9 != (undefined1 *)0xa) {
        if ((int)puVar9 < 0xb) {
          if (puVar9 == (undefined1 *)0x4) {
            bVar6 = 1;
            iVar7 = (*_DAT_511c0001)();
            if ((*(byte *)(iVar7 + 1) & 1) != 0) {
              bVar6 = 3;
            }
            iVar7 = (*_DAT_511c0001)();
            if ((int)((uint)*(byte *)(iVar7 + 1) << 0x1c) < 0) {
              bVar6 = bVar6 | 4;
            }
            bVar1 = *(byte *)(param_1 + 3);
            if ((((bVar1 & 1) == 0) && ((*(byte *)(param_1 + 4) & 7) == 0)) ||
               ((-1 < (int)((uint)bVar1 << 0x1e) && ((*(byte *)(param_1 + 5) & 7) == 0)))) {
              iVar7 = (*_DAT_017e0001)(1,local_18,0x12);
            }
            else {
              bVar14 = bVar6;
              if ((bVar1 & 1) == 0) {
                bVar14 = bVar6 & *(byte *)(param_1 + 4);
              }
              if (-1 < (int)((uint)bVar1 << 0x1e)) {
                bVar6 = bVar6 & *(byte *)(param_1 + 5);
              }
              if ((bVar14 == 0) || (bVar6 == 0)) {
                iVar7 = (*_DAT_017e0001)(1,local_18,0x11);
              }
              else {
                _DAT_017e0001 = CONCAT11(bVar6,bVar14);
                iVar7 = (*_DAT_017e0001)(1,local_18,0);
              }
            }
            if (iVar7 != 0) {
              _DAT_526c0001 = (undefined3)((uint)_DAT_526c0000 >> 8);
              pcVar12 = (code *)CONCAT13(uRam526c0004,_DAT_526c0001);
              (*pcVar12)();
            }
            goto LAB_0040d434;
          }
          if (puVar9 == (undefined1 *)0x5) {
            uVar10 = 1;
            iVar8 = (*_DAT_497c0001)();
            if ((*(byte *)(iVar8 + 1) & 1) != 0) {
              uVar10 = 3;
            }
            iVar8 = (*_DAT_497c0001)();
            if ((int)((uint)*(byte *)(iVar8 + 1) << 0x1c) < 0) {
              uVar10 = uVar10 | 4;
            }
            bVar6 = *(byte *)(param_1 + 5);
            uVar11 = (uint)bVar6;
            local_5c = uVar10;
            if ((((bVar6 & 1) != 0) || (*(char *)(param_1 + 6) != '\0')) &&
               (((int)(uVar11 << 0x1e) < 0 || (*(char *)(param_1 + 7) != '\0')))) {
              if ((((bVar6 & 1) != 0) || (((uint)*(byte *)(param_1 + 6) & ~uVar10) == 0)) &&
                 (((int)(uVar11 << 0x1e) < 0 || (((uint)*(byte *)(param_1 + 7) & ~uVar10) == 0)))) {
                if ((bVar6 & 1) == 0) {
                  local_5c = *(byte *)(param_1 + 6) & uVar10;
                }
                if (-1 < (int)(uVar11 << 0x1e)) {
                  uVar10 = uVar10 & *(byte *)(param_1 + 7);
                }
                if ((local_5c != 0) && (uVar10 != 0)) {
                  uVar11 = *(ushort *)(param_1 + 3) & 0xfff;
                  local_68[0] = (ushort)uVar11;
                  if (uVar11 < 0x17) {
                    iVar8 = *(int *)(&DAT_0c480001 + uVar11 * 8);
                    if (((iVar8 != 0) && ((&DAT_0c480005)[uVar11 * 8] == '\x03')) &&
                       (*(char *)(iVar8 + 0x1e6) == '\x0e')) {
                      if ((int)((uint)*(ushort *)(iVar8 + 0x3c) << 0x19) < 0) {
                        iVar7 = 0x3a;
                      }
                      else {
                        (*_DAT_50200000)(0x86,iVar8,param_1);
                        *(char *)(iVar8 + 0x2c0) = (char)local_5c;
                        *(char *)(iVar8 + 0x2c1) = (char)uVar10;
                        local_5c = CONCAT22(local_5c._2_2_,*(ushort *)(param_1 + 8));
                        if ((*(ushort *)(param_1 + 8) & 3) == 2) {
                          *(undefined1 *)(iVar8 + 0x27f) = 2;
                        }
                        else {
                          *(undefined1 *)(iVar8 + 0x27f) = 1;
                        }
                        *(ushort *)(iVar8 + 0x3c) = *(ushort *)(iVar8 + 0x3c) | 0x40;
                      }
                      (*_DAT_0c480001)(iVar7,local_18);
                      goto LAB_0040d434;
                    }
                  }
                  (*_DAT_0c480001)(2,local_18);
                  goto LAB_0040d434;
                }
              }
              (*_DAT_511c0001)(0x11,local_18);
              goto LAB_0040d434;
            }
            uVar13 = 0x12;
            pcVar12 = _DAT_511c0001;
            goto LAB_0040caba;
          }
          if (puVar9 == (undefined1 *)0x8) {
            iVar7 = (*_DAT_20430001)(1);
            if (iVar7 == 0) {
              uVar10 = (*(code *)CONCAT13(uRam01880004,_DAT_01880001))(*(undefined1 *)(param_1 + 3))
              ;
              if (uVar10 == 0x7f) {
                iVar7 = 0x42;
              }
              else {
                iVar7 = uVar10 * 0xe8 + _DAT_51980000;
                if (((int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0) &&
                   (((cVar5 = *(char *)(iVar7 + 0x45), cVar5 == '\0' || (cVar5 == '\x01')) ||
                    ((cVar5 == '\x04' || ((cVar5 == '\x05' || (cVar5 == '\x06')))))))) {
                  iVar7 = 0xc;
                }
                else {
                  iVar7 = (*_DAT_20350001)(uVar10 & 0xff,param_1 + 4);
                }
              }
            }
            (*_DAT_77fc0001)(iVar7,0x203c0000);
            goto LAB_0040d434;
          }
        }
        else {
          if (puVar9 == (undefined1 *)0xf) {
            iVar7 = (*_DAT_20430001)(1);
            if (iVar7 == 0) {
              iVar8 = (*(code *)CONCAT13(uRam01880004,_DAT_01880001))(*(undefined1 *)(param_1 + 3));
              if (iVar8 == 0x7f) {
                iVar7 = 0x42;
              }
              else {
                iVar8 = iVar8 * 0xe8 + _DAT_51980000;
                if (((int)((uint)*(byte *)(iVar8 + 0x44) << 0x18) < 0) ||
                   ((int)((uint)*(byte *)(iVar8 + 0x52) << 0x1a) < 0)) {
                  iVar7 = 0xc;
                }
                else {
                  FUN_0040bd8c();
                }
              }
            }
            (*_DAT_77fc0001)(iVar7,0x203c0000);
            goto LAB_0040d434;
          }
          if (puVar9 == (undefined1 *)0x10) {
            iVar7 = (*_DAT_20430001)(1);
            if (iVar7 == 0) {
              iVar8 = (*_DAT_aa040001)();
              if (iVar8 == 0) {
                if (DAT_aa040009 != 0) {
                  uVar10 = 0;
                  do {
                    if ((int)((uint)*(byte *)(uVar10 * 0xe8 + CONCAT13(uRam01880004,_DAT_01880001) +
                                             0x52) << 0x1a) < 0) goto LAB_0040cfd6;
                    uVar10 = uVar10 + 1 & 0xff;
                  } while (uVar10 < DAT_aa040009);
                }
                (*_DAT_513c0001)();
              }
              else {
LAB_0040cfd6:
                iVar7 = 0xc;
              }
            }
            (*_DAT_77fc0001)(iVar7,0x203d0001);
            goto LAB_0040d434;
          }
        }
        goto LAB_0040d42c;
      }
      iVar7 = (*_DAT_51e80001)(1);
      if (iVar7 == 0) {
        uVar10 = (uint)*(byte *)(param_1 + 6);
        cVar5 = *(char *)(param_1 + 4);
        (*_DAT_51300001)(*(undefined1 *)(param_1 + 3));
        local_50 = (*_DAT_51300001)(*(undefined1 *)(param_1 + 3));
        if (local_50 == 0x7f) {
          iVar7 = 0x42;
        }
        else if (_DAT_77fc001d < uVar10) {
          iVar7 = 7;
        }
        else {
          iVar7 = local_50 * 0xe8 + CONCAT13(uRam01880004,_DAT_01880001);
          if ((*(byte *)(iVar7 + 0x4e) < 2) || (uVar10 <= _DAT_77fc0005)) {
            if (((int)((uint)*(byte *)(iVar7 + 0x44) << 0x18) < 0) &&
               ((cVar5 != '\x03' && (cVar5 != '\x04')))) {
              iVar7 = 0xc;
              goto LAB_0040cef4;
            }
            cVar2 = *(char *)(iVar7 + 0x45);
            if ((((((cVar2 == '\0') || (cVar2 == '\x02')) || (cVar2 == '\x03')) ||
                 ((cVar2 == '\x05' || (cVar2 == '\x06')))) || (cVar2 == '\a')) ||
               ((cVar2 == '\b' || (uVar10 == 0)))) {
              if ((int)((uint)*(ushort *)(iVar7 + 0x50) << 0x1b) < 0) {
                if ((cVar5 == '\x03') && (uVar10 < 0x20)) {
LAB_0040ce9c:
                  if ((uVar10 != 0) || ((cVar5 == '\x03' || (cVar5 == '\x04')))) goto LAB_0040cebc;
                }
              }
              else {
                if (cVar5 != '\x04') goto LAB_0040ce9c;
                if (((-1 < (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18)) ||
                    (*(short *)(iVar7 + 0x30) == 0)) || (uVar10 != 0)) goto LAB_0040ced8;
LAB_0040cebc:
                if ((-1 < (int)((uint)*(byte *)(iVar7 + 0x44) << 0x18)) ||
                   (((cVar2 != '\x05' && (cVar2 != '\x06')) ||
                    (iVar7 = FUN_00427db4(*(undefined1 *)(iVar7 + 0x59)), uVar10 <= 0xffU - iVar7)))
                   ) {
                  iVar7 = (*_DAT_517c0005)(local_50 & 0xff,cVar5,param_1 + 7,uVar10);
                  (*_DAT_48240001)();
                  goto LAB_0040cef4;
                }
              }
            }
          }
LAB_0040ced8:
          iVar7 = 0x12;
        }
      }
LAB_0040cef4:
      (*_DAT_77fc0001)(iVar7,0x20370001);
      goto LAB_0040d434;
    }
    if (puVar9 == (undefined1 *)0x16) {
      iVar7 = (*_DAT_20430001)(1);
      if (iVar7 == 0) {
        if (((*(byte *)(param_1 + 0xc) & 5) == 0) || (*(byte *)(param_1 + 0xc) >> 3 != 0)) {
          iVar7 = 0x11;
        }
        else if (((~DAT_20200010 & 0x82) == 0) ||
                (iVar7 = (*_DAT_496c0000)(), -1 < (int)((uint)*(byte *)(iVar7 + 4) << 0x19))) {
          iVar7 = 0xc;
        }
        else {
          iVar7 = FUN_0040c252(param_1);
          if (iVar7 == 0) {
            iVar7 = 0x12;
          }
          else {
            iVar7 = (*_DAT_511c0001)(&DAT_496c0000,param_1);
          }
        }
      }
      (*_DAT_511c0001)(iVar7,&DAT_496c0000);
      goto LAB_0040d434;
    }
    if (0x16 < (int)puVar9) {
      if (puVar9 == (undefined1 *)0x18) {
        (*_DAT_51500000)(param_1);
        goto LAB_0040d434;
      }
      if (((puVar9 == (undefined1 *)0x21) && (DAT_0e4c0007 != '\0')) &&
         (((((~DAT_20200010 & 0x81) == 0 && (DAT_08c40002 != '\x01')) ||
           (((~DAT_20200010 & 0x82) == 0 || ((DAT_204e0017 & 1) != 0)))) ||
          ((iVar7 = (*_DAT_782c0001)(), iVar7 != 0 && (DAT_021ce042 == '\0')))))) {
        (*_DAT_77fc0001)(0xc,&DAT_07840000);
        goto LAB_0040d434;
      }
LAB_0040d42c:
      thunk_EXT_FUN_b4031006(param_1,local_18);
      goto LAB_0040d434;
    }
    if (puVar9 == (undefined1 *)0x13) {
      iVar7 = (*_DAT_51c80001)(*(undefined1 *)(param_1 + 4));
      if (iVar7 != 0x7f) {
        if ((*(char *)(param_1 + 3) != '\x01') ||
           (-1 < (int)((uint)*(byte *)(iVar7 * 0xe8 + _DAT_01b40000 + 0x52) << 0x1d))) {
          uVar13 = (*_DAT_3a8c0001)();
          goto LAB_0040cd96;
        }
        goto LAB_0040d2ea;
      }
      goto LAB_0040d2d4;
    }
    if (puVar9 != (undefined1 *)0x14) {
      if (puVar9 == (undefined1 *)0x15) {
        iVar7 = (*_DAT_20430001)(1);
        if (iVar7 == 0) {
          bVar15 = *(char *)(param_1 + 3) == '\x01';
          local_64 = CONCAT11(*(char *)(param_1 + 4),bVar15);
          local_62 = *(ushort *)(param_1 + 5);
          uVar4 = *(ushort *)(param_1 + 7);
          local_60 = CONCAT22(local_60._2_2_,uVar4);
          if (*(char *)(param_1 + 4) == '\x02') {
            if (uVar4 == 0) {
              iVar7 = 0x12;
            }
            if (local_62 == 0) {
              local_64 = CONCAT11(1,bVar15);
            }
          }
          if ((uVar4 != 0) && ((uint)uVar4 << 7 <= (uint)local_62)) {
            iVar7 = 0x12;
          }
          if (((DAT_71140008 == '\x01') || (DAT_71140008 == '\x03')) &&
             (iVar8 = thunk_EXT_FUN_b403100a(0x4e800005,0x71140000,6), iVar8 == 0)) {
            iVar7 = 0x12;
          }
          else if (iVar7 == 0) {
            (*_DAT_796e0001)(0x1a,0);
            (*_DAT_796e0001)(0x1b,0);
            FUN_0040c128(&local_64);
            _DAT_20420005 = local_64;
            _DAT_20420007 = local_62;
            _DAT_20420009 = (ushort)local_60;
          }
        }
        (*_DAT_77fc0001)(iVar7,&DAT_20420005);
        goto LAB_0040d434;
      }
      goto LAB_0040d42c;
    }
    iVar7 = (*_DAT_51e80005)(1);
    if (iVar7 == 0) {
      bVar6 = *(byte *)(param_1 + 5);
      if (((bVar6 & 5) == 0) || ((bVar6 & 0xfa) != 0)) {
        iVar7 = 0x11;
      }
      else {
        uVar10 = bVar6 & 0xfd;
        local_40 = -0x561c0000;
        if ((bVar6 & 0xfd) == 0) {
          iVar7 = 0x12;
LAB_0040c722:
          local_5c._2_2_ = 0;
        }
        else {
          uVar11 = 1;
          local_44 = uVar10;
          iVar8 = (*_DAT_6f4c0001)();
          if ((*(byte *)(iVar8 + 1) & 1) != 0) {
            uVar11 = 3;
          }
          iVar8 = (*_DAT_497c0001)();
          if ((int)((uint)*(byte *)(iVar8 + 1) << 0x1c) < 0) {
            uVar11 = uVar11 | 4;
          }
          uVar10 = uVar11 & local_44;
          if (uVar10 == 0) {
            iVar7 = 0x11;
            goto LAB_0040c722;
          }
          local_5c._2_2_ = 0;
          if (uVar10 == 4) {
            bVar6 = *(byte *)(local_40 + 0x1d) & 3;
            if (bVar6 == 1) {
              iVar8 = 2;
            }
            else if (bVar6 == 2) {
              iVar8 = 1;
            }
            else {
              iVar8 = 0;
            }
            local_5c = (uint)(byte)(&DAT_8e500005)[iVar8] << 0x18;
          }
        }
        DAT_0e4c0005 = (undefined1)uVar10;
        uVar3 = CONCAT21(local_5c._2_2_,*(undefined1 *)(param_1 + 3));
        local_5c._0_3_ = CONCAT12(*(undefined1 *)(param_1 + 4),(short)uVar3 << 8);
        local_58 = (uint)*(byte *)(param_1 + 6);
        local_5c = CONCAT31(local_5c._1_3_,*(byte *)(param_1 + 6));
        local_60 = *(uint *)(param_1 + 7);
        thunk_EXT_FUN_48fb100a(&DAT_01b40005,0x48);
        *(uint *)(local_54 + 0xc) = local_58;
        *(uint *)(local_54 + 8) = (uint)local_60._2_2_;
        *(uint *)(local_54 + 4) = local_60 & 0xffff;
        *local_54 = local_5c._3_1_;
        _DAT_01b40009 = _DAT_01b40009 + 1;
        if ((((byte)local_5c < 2) && (local_60._2_2_ <= (ushort)local_60)) && (3 < local_60._2_2_))
        {
          if ((iVar7 == 0) && (uVar10 == 5)) {
            local_64 = *(ushort *)(param_1 + 0xc);
            local_58 = CONCAT22(local_58._2_2_,*(ushort *)(param_1 + 0xe));
            if (*(byte *)(param_1 + 0xb) < 2) {
              uVar10 = (uint)*(ushort *)(param_1 + 0xe);
              if ((uVar10 <= local_64) && (3 < uVar10)) {
                bVar6 = *(byte *)(local_40 + 0x1d) & 3;
                if (bVar6 == 1) {
                  iVar8 = 2;
                }
                else if (bVar6 == 2) {
                  iVar8 = 1;
                }
                else {
                  iVar8 = 0;
                }
                DAT_8e500005 = (&DAT_8e500005)[iVar8];
                _DAT_8e200005 = _DAT_8e200005 + 1;
                _DAT_8e500009 = (uint)local_64;
                _DAT_8e50000d = uVar10;
                _DAT_8e500011 = (uint)*(byte *)(param_1 + 0xb);
                goto LAB_0040c80e;
              }
            }
            goto LAB_0040c7a4;
          }
        }
        else {
LAB_0040c7a4:
          iVar7 = 0x12;
        }
LAB_0040c80e:
        DAT_794e0005 = DAT_79970001;
        FUN_0040b29c(&DAT_8e200001);
        local_60 = CONCAT22((short)_DAT_01b40011,(short)_DAT_01b4000d);
        if (iVar7 == 0) {
          iVar7 = (*_DAT_51680005)(&local_60);
        }
      }
    }
LAB_0040c840:
    (*_DAT_77fc0001)(iVar7,local_18);
    goto LAB_0040d434;
  }
  if (local_18 == &DAT_526c0000) {
LAB_0040cc26:
    uVar10 = *(ushort *)(param_1 + 3) & 0xfff;
    local_68[0] = (ushort)uVar10;
    if (uVar10 < 0x17) {
      iVar7 = *(int *)(&DAT_0c480001 + uVar10 * 8);
      if (((iVar7 == 0) || ((&DAT_0c480005)[uVar10 * 8] != '\x03')) ||
         (*(char *)(iVar7 + 0x1e6) != '\x0e')) goto LAB_0040cc5a;
      iVar8 = (*_DAT_20200001)(local_18,param_1);
      if (iVar8 == 0) {
        uVar13 = 0x12;
      }
      else if ((int)((uint)*(ushort *)(iVar7 + 0x3c) << 0x1a) < 0) {
        if (local_18 == (undefined1 *)0x50640000) {
          uVar13 = (*_DAT_e06a0001)(0x82);
        }
        else {
          uVar13 = (*_DAT_e06a0001)(0x83,iVar7,param_1);
        }
      }
      else {
        uVar13 = 0xc;
      }
      *(ushort *)(iVar7 + 0x3c) = *(ushort *)(iVar7 + 0x3c) & 0xffdf;
    }
    else {
LAB_0040cc5a:
      uVar13 = 2;
    }
    iVar7 = (*_DAT_51c00001)(3,local_18,uVar13,local_68[0]);
joined_r0x0040c6ba:
    if (iVar7 != 0) {
      (*_DAT_51100000)();
    }
  }
  else {
    if ((int)local_18 < 0x526c0001) {
      local_5c = 0x8080000;
      if (local_18 == (undefined1 *)0x8080000) {
        if ((((((~DAT_20200010 & 0x81) == 0) && (DAT_015d0002 != '\x01')) &&
             ((DAT_2020001e & 1) != 0)) ||
            (((~DAT_20200010 & 0x82) == 0 && ((DAT_0808000a & 1) != 0)))) ||
           ((iVar8 = DAT_08c40001 * 0xe8 + _DAT_01880000,
            (int)((uint)*(byte *)(iVar8 + 0x44) << 0x18) < 0 && ((*(byte *)(iVar8 + 0x4c) & 3) != 0)
            ))) goto LAB_0040d33a;
        (*_DAT_3a8c0001)(0x39640000);
        puVar9 = &DAT_20100001;
        iVar8 = 0;
LAB_0040d34a:
        FUN_00427976(iVar8,puVar9);
      }
      else {
        if ((int)local_18 < 0x8080001) {
          if (local_18 == (undefined1 *)0x8eeb0001) {
            if ((DAT_021ce042 == '\0') &&
               ((((~DAT_20200010 & 0x81) == 0 && (DAT_08c40002 != '\x01')) ||
                (((~DAT_20200010 & 0x82) == 0 ||
                 (((int)((uint)DAT_3b040000 << 0x1e) < 0 && (iVar8 = (*_DAT_782c0001)(), iVar8 != 0)
                  ))))))) {
              iVar7 = 0xc;
            }
            else {
              thunk_EXT_FUN_b403100a(&DAT_519c0005,param_1 + 3);
              if ((DAT_015d0000 & 1) == 0) {
                iVar7 = (*_DAT_519c0005)(DAT_08c40001,param_1 + 3);
              }
            }
            (*_DAT_77fc0001)(iVar7,0x20050001);
            goto LAB_0040d434;
          }
          if (local_18 != (undefined1 *)0x8eeb0007) {
            if (local_18 == (undefined1 *)0x8eeb0008) {
              iVar7 = (*_DAT_51a40001)();
              if (-1 < (int)((uint)*(byte *)(iVar7 + 4) << 0x19)) goto LAB_0040d33a;
              if (((DAT_71140008 == '\x01') || (DAT_71140008 == '\x03')) &&
                 (iVar7 = thunk_EXT_FUN_b403100a(0x4e800005,0x71140000,6), iVar7 == 0)) {
                iVar7 = 0x12;
              }
              else {
                iVar7 = (*_DAT_51e80001)(0);
                if (iVar7 == 0) {
                  local_60._0_2_ =
                       CONCAT11(*(undefined1 *)(param_1 + 4),*(char *)(param_1 + 3) == '\x01');
                  local_60 = (uint)(ushort)local_60;
                  local_5c = local_5c & 0xffff0000;
                  FUN_0040c128(&local_60);
                }
              }
              goto LAB_0040d04c;
            }
            goto LAB_0040d42c;
          }
          local_50 = 0;
          local_4c = 0;
          DAT_79970001 = 1;
          iVar7 = (*_DAT_8e200001)(0);
          if (iVar7 == 0) {
            bVar6 = *(byte *)(param_1 + 3);
            local_50 = *(uint *)(param_1 + 4);
            local_4c = (uint)CONCAT12(*(undefined1 *)(param_1 + 9),
                                      CONCAT11(*(undefined1 *)(param_1 + 8),bVar6));
            local_60 = 0;
            if (bVar6 < 2) {
              uVar10 = local_50 >> 0x10;
              local_48 = local_50 & 0xffff;
              if ((uVar10 <= local_48) && (3 < uVar10)) {
                thunk_EXT_FUN_48fb100a(&DAT_01b40005,0x48);
                *(uint *)(local_54 + 8) = uVar10;
                *(uint *)(local_54 + 0xc) = (uint)bVar6;
                *(uint *)(local_54 + 4) = local_48;
                *local_54 = (char)local_60;
                _DAT_8e200005 = _DAT_8e200005 + 1;
                FUN_0040b29c(&DAT_8e200001);
                uVar10 = 0;
                bVar15 = (bool)isCurrentModePrivileged();
                if (bVar15) {
                  uVar10 = isIRQinterruptsEnabled();
                }
                _DAT_01b40005 = _DAT_01b40005 << 1 | uVar10;
                disableIRQinterrupts();
                DAT_794e0005 = DAT_79970001;
                FUN_0040b444();
                bVar15 = (bool)isCurrentModePrivileged();
                if (bVar15) {
                  enableIRQinterrupts((_DAT_01b40005 & 1) == 1);
                }
                _DAT_01b40005 = _DAT_01b40005 >> 1;
                local_50 = CONCAT22((short)_DAT_8e20000d,(short)_DAT_8e200009);
                iVar7 = (*_DAT_52700001)(&local_50);
                goto LAB_0040c644;
              }
            }
            iVar7 = 0x12;
          }
LAB_0040c644:
          (*_DAT_77fc0001)(iVar7,0x200b0001);
          goto LAB_0040d434;
        }
        if (local_18 == (undefined1 *)0x8080001) {
          if (*(char *)(param_1 + 3) == -1) {
            thunk_EXT_FUN_b403100a(param_1 + 4,0x7114ffff);
          }
          if ((((((~DAT_20200010 & 0x81) == 0) && (DAT_08c40002 != '\x01')) &&
               ((DAT_2020001e & 1) != 0)) ||
              (((~DAT_20200010 & 0x82) == 0 && ((*(byte *)(local_5c + 10) & 1) != 0)))) ||
             ((iVar8 = DAT_021ce040 * 0xe8 + _DAT_01b40000,
              (int)((uint)*(byte *)(iVar8 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar8 + 0x4c) & 3) != 0)))) {
LAB_0040d33a:
            iVar7 = 0xc;
          }
          else {
            iVar8 = (*_DAT_395c0001)(0x39640000,param_1 + 4,*(undefined1 *)(param_1 + 3));
            if (iVar8 == 0xff) {
              iVar8 = (*_DAT_20110001)(0x39640000,param_1 + 4,*(undefined1 *)(param_1 + 3));
              if (iVar8 == 0xff) {
                iVar7 = 7;
              }
              else {
                FUN_00427976(iVar8,0x3a900000);
              }
            }
            else {
              iVar7 = 0x17;
            }
          }
        }
        else {
          if (local_18 != &DAT_08080002) {
            if (local_18 == (undefined1 *)0x8080003) {
              uVar10 = *(ushort *)(param_1 + 3) & 0xfff;
              local_68[0] = (ushort)uVar10;
              if ((uVar10 < 0xeff0001) && (uVar10 < 0x17)) {
                iVar7 = *(int *)(uVar10 * 8 + 0x511c0000);
                if ((iVar7 != 0) &&
                   (((*(char *)(uVar10 * 8 + 0x511c0004) == '\x03' &&
                     (*(char *)(iVar7 + 0x1e6) == '\x0e')) && ((*(ushort *)(iVar7 + 0x3c) & 1) == 0)
                    ))) {
                  *(undefined1 *)(iVar7 + 0x274) = *(undefined1 *)(param_1 + 0xd);
                  *(undefined1 *)(iVar7 + 0x275) = *(undefined1 *)(param_1 + 0xe);
                  *(undefined1 *)(iVar7 + 0x276) = *(undefined1 *)(param_1 + 0xf);
                  *(undefined1 *)(iVar7 + 0x277) = *(undefined1 *)(param_1 + 0x10);
                }
              }
            }
            goto LAB_0040d42c;
          }
          if (*(char *)(param_1 + 3) == -1) {
            thunk_EXT_FUN_b403100a(param_1 + 4,0x7114ffff);
          }
          if ((((((~DAT_20200010 & 0x81) == 0) && (DAT_08c40002 != '\x01')) &&
               ((DAT_2020001e & 1) != 0)) ||
              (((~DAT_20200010 & 0x82) == 0 && ((*(byte *)(local_5c + 10) & 1) != 0)))) ||
             ((iVar8 = DAT_021ce040 * 0xe8 + _DAT_01b40000,
              (int)((uint)*(byte *)(iVar8 + 0x44) << 0x18) < 0 &&
              ((*(byte *)(iVar8 + 0x4c) & 3) != 0)))) goto LAB_0040d33a;
          iVar8 = (*_DAT_20120001)(0x39640000,param_1 + 4,*(undefined1 *)(param_1 + 3));
          if (iVar8 != 0xff) {
            puVar9 = (undefined1 *)0x51300000;
            goto LAB_0040d34a;
          }
        }
      }
LAB_0040d04c:
      (*_DAT_77fc0001)(iVar7,local_18);
      goto LAB_0040d434;
    }
    switch(local_18) {
    case (undefined1 *)0x526c0001:
      goto LAB_0040cc26;
    case (undefined1 *)0x526c0002:
      local_68[0] = *(ushort *)(param_1 + 3) & 0xfff;
      uVar13 = (*_DAT_0c480001)(param_1,local_68);
      if (local_68[0] < 0x17) {
        iVar8 = (uint)local_68[0] * 8;
        iVar7 = *(int *)(iVar8 + -0x561c0000);
        if (((iVar7 != 0) && (*(char *)(iVar8 + -0x561bfffc) == '\x03')) &&
           (1 < *(byte *)(iVar7 + 0x27d))) {
          local_5c = CONCAT22(local_5c._2_2_,*(ushort *)(param_1 + 5));
          if ((_DAT_08c4000c >> 8 & 0xff) < (uint)*(ushort *)(param_1 + 5)) {
            uVar13 = 0x12;
          }
        }
      }
      iVar7 = (*_DAT_526c0000)(3,local_18,uVar13);
      goto joined_r0x0040c6ba;
    default:
      if (local_5c == 0) break;
      goto LAB_0040d42c;
    case (undefined1 *)0x526c0006:
      thunk_EXT_FUN_b403100a(&local_60,param_1 + 3,0x40);
      (*_DAT_d8780001)(0,local_18);
      iVar8 = FUN_0041b252(0x20,0xd8580001,&local_60,&DAT_d8780001);
      if (iVar8 == 0) {
        thunk_EXT_FUN_b403100a(0xd8580001,0x20);
        iVar7 = 0x12;
      }
      (*_DAT_0e4c0001)(iVar7,&DAT_d8780001);
      break;
    case (undefined1 *)0x526c0007:
      if ((DAT_0e4ce3b9 == '\0') ||
         (((((~DAT_20200010 & 0x81) != 0 || (DAT_08c40002 == '\x01')) &&
           (((~DAT_20200010 & 0x82) != 0 && ((DAT_3b040017 & 1) == 0)))) &&
          ((iVar8 = (*_DAT_021c0001)(), iVar8 == 0 || (DAT_021c0004 != '\0')))))) {
        iVar8 = (*_DAT_39a80000)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar8 != 0xff) {
          (*_DAT_3ac00001)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        }
        iVar8 = (*_DAT_3ac00001)(param_1 + 0x1a,param_1 + 10,param_1 + 4,
                                 *(undefined1 *)(param_1 + 3));
        if (iVar8 == 0xff) {
          iVar7 = 7;
        }
        (*_DAT_39b80000)(&DAT_39b80000);
      }
      else {
        iVar7 = 0xc;
      }
      (*_DAT_77fc0001)(iVar7,local_18);
      (*_DAT_3acc0001)();
      break;
    case (undefined1 *)0x526c0008:
      if ((DAT_0e4ce3b9 == '\0') ||
         (((((~DAT_20200010 & 0x81) != 0 || (DAT_08c40002 == '\x01')) &&
           ((~DAT_20200010 & 0x82) != 0)) &&
          (((DAT_3b040017 & 1) == 0 &&
           ((iVar8 = (*_DAT_021c0001)(), iVar8 == 0 || (DAT_021c0004 != '\0')))))))) {
        iVar8 = (*_DAT_3ac40001)(param_1 + 4,*(undefined1 *)(param_1 + 3));
        if (iVar8 == 0xff) {
          iVar7 = 0x12;
        }
      }
      else {
        iVar7 = 0xc;
      }
      (*_DAT_77fc0001)(iVar7,local_18);
      (*_DAT_3ac80001)();
      break;
    case (undefined1 *)0x526c0009:
      if ((DAT_08c40006 == '\0') ||
         ((((~DAT_20200010 & 0x81) != 0 || (DAT_8d400002 == '\x01')) &&
          ((((~DAT_20200010 & 0x82) != 0 && ((DAT_8d400012 & 1) == 0)) &&
           ((iVar8 = (*_DAT_3b040005)(), iVar8 == 0 || (DAT_39a80003 != '\0')))))))) {
        (*_DAT_39200001)();
      }
      else {
        iVar7 = 0xc;
      }
      goto LAB_0040c840;
    }
  }
LAB_0040d434:
  if ((param_1 != 0) && (_DAT_17780001 != 0)) {
    (*_DAT_51e80001)(param_1);
  }
  _DAT_07840000 = 0;
  return;
}
