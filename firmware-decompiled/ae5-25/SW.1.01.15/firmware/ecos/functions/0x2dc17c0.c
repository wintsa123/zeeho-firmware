// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d1b476、FUN_ram_02d10b6c、FUN_ram_02d8287a、FUN_ram_02d1b5be、FUN_ram_02d828d6，使用字符串 "------- VCDLowLevelRead Err----- "，并访问全局量 LAB_ram_02dc18b6，按多分支选择处理路径。
// 名称：FUN_ram_02dc17c0
// 地址：0x2dc17c0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dc17c0(int param_1)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  longlong lVar18;
  int local_54;
  uint local_50 [2];
  uint local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  iVar4 = FUN_ram_02d1b476(0x20);
  *(int *)(param_1 + 0x294) = iVar4;
  if (iVar4 != 0) {
    FUN_ram_02d10b6c(iVar4,0,0x20);
    iVar4 = FUN_ram_02d1b476(0x128);
    *(int *)(param_1 + 0x298) = iVar4;
    if (iVar4 == 0) {
      uVar5 = *(undefined4 *)(param_1 + 0x294);
    }
    else {
      FUN_ram_02d8287a();
      *(undefined1 *)(*(int *)(param_1 + 0x298) + 0xb9) = 1;
      iVar4 = FUN_ram_02d1b476(0x128);
      *(int *)(param_1 + 0x29c) = iVar4;
      if (iVar4 == 0) {
        FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x294));
        uVar5 = *(undefined4 *)(param_1 + 0x298);
      }
      else {
        FUN_ram_02d828d6();
        iVar4 = FUN_ram_02d1b476(0x458);
        *(int *)(param_1 + 0x290) = iVar4;
        if (iVar4 == 0) {
          FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x294));
          FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x298));
          uVar5 = *(undefined4 *)(param_1 + 0x29c);
        }
        else {
          FUN_ram_02d89262(param_1 + 0x2a0);
          local_48 = 0;
          iVar4 = FUN_ram_02db25b0(param_1,&local_48);
          *(int *)(param_1 + 0x28c) = iVar4;
          if (((iVar4 != 0) && (0x6e3f < local_48)) ||
             (iVar4 = FUN_ram_02d1b4fc(0x6e40,iVar4), iVar4 != 0)) {
            FUN_ram_02dc4f3e(param_1 + 0x48,iVar4,0x6e40);
            FUN_ram_02dc1550(param_1);
            *(undefined4 *)(param_1 + 0xb0) = 1;
            bVar1 = false;
            goto LAB_ram_02dc18b6;
          }
          FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x294));
          FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x298));
          FUN_ram_02d1b5be(*(undefined4 *)(param_1 + 0x29c));
          uVar5 = *(undefined4 *)(param_1 + 0x290);
        }
      }
    }
    FUN_ram_02d1b5be(uVar5);
  }
  bVar1 = true;
LAB_ram_02dc18b6:
  if (!bVar1) {
switchD_ram_02dc190c_caseD_4:
    do {
      local_50[0] = 0;
      FUN_ram_02d1ab72(*(undefined4 *)(param_1 + 0x18),local_50,8,0xffffffff);
      if ((local_50[0] & 0x7fff0000) == 0x10000) {
        switch(local_50[0] & 0xffff) {
        case 1:
          uVar5 = *(undefined4 *)(param_1 + 0xa4);
          iVar15 = 0;
          local_54 = 0;
          FUN_ram_02d1b186(uVar5,&local_54);
          iVar4 = param_1 + 0x48;
          *(undefined4 *)(param_1 + 0x2e8) = 0;
          iVar16 = 0;
          uVar8 = 0;
          bVar3 = 0;
          goto LAB_ram_02dc195a;
        case 2:
          (**(code **)(param_1 + 0x22c))
                    (*(undefined4 *)(param_1 + 0x228),0x100,*(code **)(param_1 + 0x22c));
          if (*(int *)(param_1 + 4) == 0x100) {
            FUN_ram_02db2502(param_1);
          }
          else {
            *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x23c);
            *(undefined4 *)(param_1 + 0x220) = 0;
            FUN_ram_02dc1620(param_1);
            FUN_ram_02dc177a(param_1);
            *(undefined4 *)(param_1 + 4) = 2;
            FUN_ram_02dc14fe(param_1,1);
          }
          (**(code **)(param_1 + 0x234))
                    (*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234));
          break;
        case 3:
          FUN_ram_02db24a0(param_1,0x40);
          FUN_ram_02dc1620(param_1);
          break;
        default:
          break;
        case 8:
          FUN_ram_02db2502(param_1);
          break;
        case 9:
          FUN_ram_02d1adb8(*(undefined4 *)(param_1 + 0x90));
        }
        goto switchD_ram_02dc190c_caseD_4;
      }
    } while ((local_50[0] & 0x7fff0000) != 0x20000);
    if ((local_50[0] & 0xffff) != 1) {
      if ((local_50[0] & 0xffff) == 2) {
        iVar4 = *(int *)(param_1 + 4);
        *(undefined4 *)(param_1 + 0xa8) = 0;
        if (((iVar4 == 4) || (iVar4 == 8)) ||
           ((iVar4 == 0x10 || ((iVar4 == 0x20 || (iVar4 == 0x40)))))) {
          *(undefined4 *)(param_1 + 0x2b4) = 0xfa;
          piVar14 = (int *)(param_1 + 0x2b8);
          uVar8 = 0;
          do {
            iVar4 = *piVar14;
            piVar14 = piVar14 + 1;
            uVar8 = uVar8 + iVar4;
          } while (piVar14 != (int *)(param_1 + 0x2cc));
          uVar10 = *(uint *)(param_1 + 0x2d0);
          if ((uVar10 == 0) ||
             (*(uint *)(param_1 + 0x2d4) = (((uVar8 & 0x1fffffff) >> 7) * 1000) / (uVar10 * 0xfa),
             uVar10 < 5)) {
            *(uint *)(param_1 + 0x2d0) = uVar10 + 1;
          }
          uVar8 = (*(int *)(param_1 + 0x2cc) + 1U) % 5;
          *(uint *)(param_1 + 0x2cc) = uVar8;
          *(undefined4 *)(param_1 + (uVar8 + 0xae) * 4) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x2d4) = 0;
        }
        *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0x2d4);
      }
      goto switchD_ram_02dc190c_caseD_4;
    }
  }
  if (*(int *)(param_1 + 0x290) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x290) = 0;
  }
  if (*(int *)(param_1 + 0x294) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x294) = 0;
  }
  if (*(int *)(param_1 + 0x298) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x298) = 0;
  }
  if (*(int *)(param_1 + 0x29c) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x29c) = 0;
  }
  FUN_ram_02d8927e(*(undefined4 *)(param_1 + 0x2a0));
  *(undefined4 *)(param_1 + 0x2a0) = 0;
  if (*(int *)(param_1 + 0x48) != *(int *)(param_1 + 0x28c)) {
    FUN_ram_02d1b5ec();
    *(undefined4 *)(param_1 + 0x28c) = 0;
  }
  FUN_ram_02dc4f70(param_1 + 0x48);
  if (*(int *)(param_1 + 0x2d8) != 0) {
    FUN_ram_02d1b5be();
    *(undefined4 *)(param_1 + 0x2d8) = 0;
  }
  if (bVar1) {
    *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  }
  else {
    FUN_ram_02db3b32(param_1);
  }
  FUN_ram_02d1a134();
  return;
LAB_ram_02dc195a:
  if (*(uint *)(param_1 + 0x2e8) < 0x6ddd1) {
    if ((uVar8 & 1) == 0) {
      if (*(int *)(param_1 + 0x248) == 0) {
        if ((*(int *)(param_1 + 0x21c) <= *(int *)(param_1 + 0x220)) ||
           (*(int *)(param_1 + 0x220) < 0)) {
          (**(code **)(param_1 + 0x22c))
                    (*(undefined4 *)(param_1 + 0x228),0x100,*(code **)(param_1 + 0x22c));
          iVar7 = FUN_ram_02db24ee(param_1);
          if ((*(int *)(param_1 + 0x220) == *(int *)(param_1 + 0x21c)) && (iVar7 < 0)) {
            *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + -1;
            FUN_ram_02db24a0(param_1,0x40);
LAB_ram_02dc1a84:
            uVar17 = *(undefined4 *)(param_1 + 0x44);
            uVar6 = FUN_ram_02dc507e(iVar4);
            FUN_ram_02d7ce9c(uVar17,uVar6,0);
          }
          else {
            if (*(int *)(param_1 + 4) == 0x100) goto LAB_ram_02dc1a84;
            FUN_ram_02dc14fe(param_1,2);
            FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
          }
          uVar8 = uVar8 | 1;
          (**(code **)(param_1 + 0x234))
                    (*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234));
        }
      }
      else {
        uVar17 = *(undefined4 *)(param_1 + 0x44);
        uVar6 = FUN_ram_02dc507e(iVar4);
        FUN_ram_02d7ce9c(uVar17,uVar6,*(undefined4 *)(param_1 + 0x24c));
        FUN_ram_02dc5046(iVar4,*(undefined4 *)(param_1 + 0x24c));
        uVar9 = *(uint *)(param_1 + 0x2a8);
        uVar10 = *(int *)(param_1 + 0x24c) + uVar9;
        *(uint *)(param_1 + 0x2a8) = uVar10;
        *(uint *)(param_1 + 0x2ac) = (uint)(uVar10 < uVar9) + *(int *)(param_1 + 0x2ac);
        *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + -1;
        uVar8 = uVar8 | 1;
        FUN_ram_02d1b13e(uVar5,local_54 + 1);
      }
    }
    if ((*(int *)(param_1 + 0x248) == 0) && (*(int *)(param_1 + 0x220) < *(int *)(param_1 + 0x21c)))
    {
      uVar10 = FUN_ram_02d1a730();
      iVar7 = FUN_ram_02db2476(param_1,0x40);
      if (iVar7 != 0) {
        FUN_ram_02db24c6(param_1,0x40);
        if (*(int *)(param_1 + 0x2b0) == 0) {
          iVar7 = FUN_ram_02db24ee(param_1);
          if (-1 < iVar7) {
            *(undefined4 *)(param_1 + 0x224) = *(undefined4 *)(param_1 + 0x220);
          }
          iVar13 = *(int *)(param_1 + 0x224) + iVar7 * 0x2b110;
          if (iVar7 < 0) {
            iVar11 = FUN_ram_02d7f3c0(*(undefined4 *)(param_1 + 0x44));
            if (iVar11 == -1) {
              lVar18 = -1;
            }
            else {
              lVar18 = FUN_ram_02d7f41c();
            }
            if (((*(int *)(param_1 + 0x2e0) != -1) || (*(int *)(param_1 + 0x2e4) != -1)) &&
               (lVar18 == *(longlong *)(param_1 + 0x2e0))) {
              iVar13 = *(int *)(param_1 + 0x224) + iVar7 * 0x2b110;
              iVar13 = iVar13 * (uint)(-1 < iVar13);
              goto LAB_ram_02dc1b6a;
            }
            *(longlong *)(param_1 + 0x2e0) = lVar18;
          }
          if (-1 < iVar13) goto LAB_ram_02dc1b6a;
          *(undefined4 *)(param_1 + 0x220) = 0xffffffff;
          uVar6 = *(undefined4 *)(param_1 + 0x23c);
LAB_ram_02dc1b7a:
          *(undefined4 *)(param_1 + 0x250) = uVar6;
        }
        else {
          *(undefined4 *)(param_1 + 0x2b0) = 0;
          iVar13 = 0;
LAB_ram_02dc1b6a:
          if (*(int *)(param_1 + 0x21c) < iVar13) {
            *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x21c);
            uVar6 = *(undefined4 *)(param_1 + 0x240);
            goto LAB_ram_02dc1b7a;
          }
          *(int *)(param_1 + 0x220) = iVar13;
          *(int *)(param_1 + 0x250) = iVar13 / 0x930 + *(int *)(param_1 + 0x23c);
        }
        if (*(int *)(param_1 + 0x2a4) != 0) {
          uVar12 = *(uint *)(param_1 + 0x2a8);
          iVar7 = *(int *)(param_1 + 0x220) - *(int *)(param_1 + 0x224);
          uVar9 = iVar7 + uVar12;
          *(uint *)(param_1 + 0x2a8) = uVar9;
          *(uint *)(param_1 + 0x2ac) =
               *(int *)(param_1 + 0x2ac) + (iVar7 >> 0x1f) + (uint)(uVar9 < uVar12);
        }
        *(int *)(param_1 + 0x224) = *(int *)(param_1 + 0x220);
      }
      FUN_ram_02d895ea(*(undefined4 *)(param_1 + 0x220));
      iVar13 = *(int *)(param_1 + 0x220);
      iVar7 = *(int *)(param_1 + 0x21c);
      if ((iVar13 < iVar7) && (-1 < iVar13)) {
        local_48 = *(uint *)(param_1 + 0x250);
        if (iVar7 < iVar13 + 0x3720) {
          iVar16 = iVar7 - iVar13;
          local_44 = (iVar16 + 0x92f) / 0x930;
          local_40 = FUN_ram_02dc5106(iVar4);
          local_3c = 0;
          do {
            cVar2 = FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x218),0x200c,&local_48,4);
            iVar15 = iVar15 + 1;
            if (cVar2 == '\0') goto LAB_ram_02dc1ed2;
          } while (iVar15 == 1);
        }
        else {
          local_44 = 6;
          if (*(int *)(param_1 + 0x2a4) == 0) {
            local_40 = FUN_ram_02dc5106(iVar4);
            local_3c = 0;
            do {
              cVar2 = FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x218),0x200c,&local_48,4);
              iVar15 = iVar15 + 1;
              if (cVar2 == '\0') goto LAB_ram_02dc1ece;
            } while (iVar15 == 1);
          }
          else {
            local_40 = 4;
            local_3c = 0x10;
            local_38 = 0;
            local_34 = FUN_ram_02dc5106(iVar4);
            do {
              cVar2 = FUN_ram_02d7515a(*(undefined4 *)(param_1 + 0x218),0x200b,&local_48,6);
              iVar15 = iVar15 + 1;
              if (cVar2 == '\0') goto LAB_ram_02dc1ece;
            } while (iVar15 == 1);
          }
          iVar16 = 0x3720;
        }
        FUN_ram_02e6869e("------- VCDLowLevelRead  Err-----\n");
        iVar7 = FUN_ram_02db24ee(param_1);
        uVar9 = *(uint *)(param_1 + 0x250);
        if (iVar7 < 0) {
          if (*(int *)(param_1 + 0x23c) + 0x80U < uVar9) {
            *(uint *)(param_1 + 0x250) = uVar9 - 0x80;
            iVar7 = -0x49800;
            iVar13 = *(int *)(param_1 + 0x220);
            goto LAB_ram_02dc1fa6;
          }
          *(int *)(param_1 + 0x250) = *(int *)(param_1 + 0x23c);
          iVar7 = -1;
LAB_ram_02dc1fb0:
          *(int *)(param_1 + 0x220) = iVar7;
        }
        else {
          iVar11 = *(int *)(param_1 + 0x21c);
          iVar7 = *(int *)(param_1 + 0x220);
          if (iVar13 + 0x3720 <= iVar11) {
            *(uint *)(param_1 + 0x250) = uVar9 + 0x80;
            iVar13 = 0x49800;
LAB_ram_02dc1fa6:
            iVar7 = iVar7 + iVar13;
            goto LAB_ram_02dc1fb0;
          }
          *(int *)(param_1 + 0x220) = iVar11;
          *(uint *)(param_1 + 0x250) = uVar9 + (iVar11 - iVar7) / 0x930;
        }
        bVar3 = bVar3 + 1;
      }
      else if (iVar13 == -1) {
        uVar6 = 0x18;
LAB_ram_02dc1cca:
        FUN_ram_02dc14fe(param_1,uVar6);
      }
      else if (iVar13 == iVar7) {
        uVar6 = 0x17;
        goto LAB_ram_02dc1cca;
      }
      goto LAB_ram_02dc1cce;
    }
    goto LAB_ram_02dc1cf2;
  }
  goto LAB_ram_02dc1966;
LAB_ram_02dc1ece:
  iVar16 = 0x3720;
LAB_ram_02dc1ed2:
  *(int *)(param_1 + 0x24c) = iVar16;
  *(int *)(param_1 + 0x250) = (iVar16 + 0x92f) / 0x930 + *(int *)(param_1 + 0x250);
  *(int *)(param_1 + 0x220) = *(int *)(param_1 + 0x220) + iVar16;
  *(int *)(param_1 + 0x248) = *(int *)(param_1 + 0x248) + 1;
  uVar9 = FUN_ram_02dc5106(iVar4);
  iVar7 = FUN_ram_02dc5106(iVar4);
  iVar13 = FUN_ram_02dc5106(iVar4);
  FUN_ram_02d1a22a(uVar9 & 0xffffffe0,((iVar7 + iVar16 + 0x1fU >> 5) + iVar13 * -0x20) * 0x20);
  FUN_ram_02dc50c6(iVar4,iVar16);
LAB_ram_02dc1cce:
  uVar9 = FUN_ram_02d1a730();
  if (uVar9 < uVar10) {
    uVar9 = uVar9 + 90000;
  }
  *(uint *)(param_1 + 0x2e8) = uVar9 + (*(int *)(param_1 + 0x2e8) - uVar10);
LAB_ram_02dc1cf2:
  uVar8 = uVar8 | 2;
  iVar7 = param_1 + *(int *)(param_1 + 0x2cc) * 4;
  *(int *)(iVar7 + 0x2b8) = *(int *)(iVar7 + 0x2b8) + iVar16;
  if (uVar8 == 3) goto LAB_ram_02dc1d12;
  if (3 < bVar3) goto LAB_ram_02dc1966;
  goto LAB_ram_02dc195a;
LAB_ram_02dc1966:
  (**(code **)(param_1 + 0x22c))(*(undefined4 *)(param_1 + 0x228),0x100,*(code **)(param_1 + 0x22c))
  ;
  if (*(int *)(param_1 + 4) != 0x100) {
    FUN_ram_02dc14fe(param_1,2);
    FUN_ram_02d8174a(*(undefined4 *)(param_1 + 0x44));
    iVar4 = FUN_ram_02dc14fe(param_1,7);
    if (iVar4 != 0) {
      FUN_ram_02e6869e("[PE VCD] can not send read data err successfully !!!!\n");
    }
  }
  (**(code **)(param_1 + 0x234))(*(undefined4 *)(param_1 + 0x230),0x100,*(code **)(param_1 + 0x234))
  ;
LAB_ram_02dc1d12:
  FUN_ram_02d1b13e(uVar5,local_54);
  goto switchD_ram_02dc190c_caseD_4;
}
