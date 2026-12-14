// 功能：完成 NAND 扫描收尾：校验并配置 ECC 方案、页与 OOB 布局、读写页回调，填充 MTD 容量参数并初始化坏块相关设置。
// 名称：nand_scan_tail
// 地址：0xc05adeec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_scan_tail(undefined1 *param_1)

{
  short sVar1;
  ushort uVar2;
  int *piVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;

  if ((*(uint *)(param_1 + 0x298) & 0xa0000) == 0x80000) {
    warn_slowpath_null("drivers/mtd/nand/nand_base.c",0x1214);
    return 0xffffffea;
  }
  if (*(int *)(param_1 + 0x294) << 0xe < 0) {
    if (*(int *)(param_1 + 0x558) == 0) {
      return 0xfffffff4;
    }
    iVar6 = *(int *)(*(int *)(param_1 + 0x558) + 8);
  }
  else {
    piVar3 = (int *)__kmalloc(*(int *)(param_1 + 0x1c) * 3 + *(int *)(param_1 + 0x14) + 0xc,
                              0x24080c0);
    if (piVar3 == (int *)0x0) {
      return 0xfffffff4;
    }
    iVar6 = *(int *)(param_1 + 0x1c);
    *(int **)(param_1 + 0x558) = piVar3;
    iVar8 = (int)(piVar3 + 3) + iVar6;
    *piVar3 = (int)(piVar3 + 3);
    iVar6 = iVar6 + iVar8;
    piVar3[1] = iVar8;
    piVar3[2] = iVar6;
  }
  uVar9 = *(uint *)(param_1 + 0x14);
  iVar8 = *(int *)(param_1 + 0x4f8);
  *(uint *)(param_1 + 0x4f0) = iVar6 + uVar9;
  if (*(int *)(param_1 + 0x40) == 0) {
    if ((iVar8 == 1) && (*(int *)(param_1 + 0x4fc) == 2)) {
      if (*(int *)(param_1 + 0x27c) == 0) {
        *(undefined4 *)(param_1 + 0x27c) = 0xc05ad871;
      }
LAB_c05ae24c:
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x119c,
                        "CONFIG_MTD_NAND_ECC_BCH not enabled\n");
    }
    else {
      uVar7 = *(uint *)(param_1 + 0x1c);
      if (uVar7 == 0x40) {
LAB_c05adfc0:
        *(undefined **)(param_1 + 0x40) = &DAT_c06efc10;
        goto LAB_c05adf26;
      }
      if (uVar7 < 0x41) {
        if ((uVar7 - 8 & 0xfffffff7) == 0) {
          *(undefined **)(param_1 + 0x40) = &DAT_c06efc08;
          goto LAB_c05adf26;
        }
      }
      else if (uVar7 == 0x80) goto LAB_c05adfc0;
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x1239,
                        "No oob scheme defined for oobsize %d\n");
    }
    goto LAB_c05adfa8;
  }
LAB_c05adf26:
  if (*(int *)(param_1 + 0x27c) == 0) {
    *(undefined4 *)(param_1 + 0x27c) = 0xc05ad871;
  }
  switch(iVar8) {
  case 0:
    printk(&DAT_c076e670);
    uVar9 = *(uint *)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x538) = 0xc05aeded;
    *(undefined4 *)(param_1 + 0x530) = 0xc05aeded;
    *(undefined4 *)(param_1 + 0x544) = 0xc05aee15;
    *(undefined4 *)(param_1 + 0x534) = 0xc05aee15;
    *(undefined4 *)(param_1 + 0x550) = 0xc05ad3f1;
    *(undefined4 *)(param_1 + 0x554) = 0xc05ad4c9;
    *(uint *)(param_1 + 0x504) = uVar9;
    *(undefined4 *)(param_1 + 0x508) = 0;
    *(undefined4 *)(param_1 + 0x510) = 0;
    uVar7 = uVar9;
    goto LAB_c05ae0ba;
  case 1:
    if (*(int *)(param_1 + 0x4fc) != 1) {
      if (*(int *)(param_1 + 0x4fc) == 2) goto LAB_c05ae24c;
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x11dd,"Unsupported ECC algorithm!\n");
      break;
    }
    goto LAB_c05ae576;
  case 2:
    iVar6 = *(int *)(param_1 + 0x538);
    if (iVar6 == 0) {
      iVar8 = *(int *)(param_1 + 0x528);
      iVar6 = -0x3fa515cb;
      *(undefined4 *)(param_1 + 0x538) = 0xc05aea35;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x528);
    }
LAB_c05adffc:
    if (*(int *)(param_1 + 0x544) == 0) {
      *(undefined4 *)(param_1 + 0x544) = 0xc05ae7c5;
    }
    if (*(int *)(param_1 + 0x530) == 0) {
      *(undefined4 *)(param_1 + 0x530) = 0xc05aeded;
    }
    if (*(int *)(param_1 + 0x534) == 0) {
      *(undefined4 *)(param_1 + 0x534) = 0xc05aee15;
    }
    if (*(int *)(param_1 + 0x550) == 0) {
      *(undefined4 *)(param_1 + 0x550) = 0xc05ad3f1;
    }
    if (*(int *)(param_1 + 0x554) == 0) {
      *(undefined4 *)(param_1 + 0x554) = 0xc05ad4c9;
    }
    if (*(int *)(param_1 + 0x53c) == 0) {
      *(undefined4 *)(param_1 + 0x53c) = 0xc05ae849;
    }
    if ((*(int *)(param_1 + 0x540) != 0) || (*(int *)(param_1 + 0x524) == 0))
    goto joined_r0xc05ae19e;
    if ((iVar8 == 0) ||
       (*(undefined4 *)(param_1 + 0x540) = 0xc05ae6b9, *(int *)(param_1 + 0x52c) == 0))
    goto LAB_c05ae1a2;
LAB_c05ae05c:
    if (iVar6 == 0) {
      *(undefined4 *)(param_1 + 0x538) = 0xc05ada61;
    }
    if (*(int *)(param_1 + 0x544) == 0) {
      *(undefined4 *)(param_1 + 0x544) = 0xc05ad6b9;
    }
    goto LAB_c05ae07c;
  case 3:
    iVar8 = *(int *)(param_1 + 0x528);
    iVar6 = *(int *)(param_1 + 0x538);
joined_r0xc05ae19e:
    if ((iVar8 != 0) && ((*(int *)(param_1 + 0x52c) != 0 && (*(int *)(param_1 + 0x524) != 0))))
    goto LAB_c05ae05c;
LAB_c05ae1a2:
    if ((iVar6 == 0 || iVar6 == -0x3fa515cb) ||
       (*(int *)(param_1 + 0x544) == 0 || *(int *)(param_1 + 0x544) == -0x3fa5183b)) {
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x126c,
                        "No ECC functions supplied; hardware ECC not possible\n");
      if (*(int *)(param_1 + 0x294) << 0xe < 0) {
        return 0xffffffea;
      }
      goto LAB_c05ae1f0;
    }
LAB_c05ae07c:
    if (*(int *)(param_1 + 0x530) == 0) {
      *(undefined4 *)(param_1 + 0x530) = 0xc05ad361;
    }
    if (*(int *)(param_1 + 0x534) == 0) {
      *(undefined4 *)(param_1 + 0x534) = 0xc05ad629;
    }
    if (*(int *)(param_1 + 0x550) == 0) {
      *(undefined4 *)(param_1 + 0x550) = 0xc05ad415;
    }
    if (*(int *)(param_1 + 0x554) == 0) {
      *(undefined4 *)(param_1 + 0x554) = 0xc05ad519;
    }
    uVar7 = *(uint *)(param_1 + 0x504);
    if (uVar9 < uVar7) {
      printk(&DAT_c076e5dc,uVar7,uVar9);
      uVar9 = *(uint *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 0x4f8) = 1;
      *(undefined4 *)(param_1 + 0x4fc) = 1;
LAB_c05ae576:
      uVar7 = *(uint *)(param_1 + 0x504);
      *(undefined4 *)(param_1 + 0x528) = 0xc05b2ff9;
      *(undefined4 *)(param_1 + 0x52c) = 0xc05b30f9;
      *(undefined4 *)(param_1 + 0x538) = 0xc05aec41;
      *(undefined4 *)(param_1 + 0x53c) = 0xc05ae849;
      *(undefined4 *)(param_1 + 0x544) = 0xc05afce1;
      *(undefined4 *)(param_1 + 0x530) = 0xc05aeded;
      *(undefined4 *)(param_1 + 0x550) = 0xc05ad3f1;
      *(undefined4 *)(param_1 + 0x534) = 0xc05aee15;
      *(undefined4 *)(param_1 + 0x554) = 0xc05ad4c9;
      if (uVar7 == 0) {
        *(undefined4 *)(param_1 + 0x504) = 0x100;
        uVar7 = 0x100;
      }
      iVar8 = 1;
      *(undefined4 *)(param_1 + 0x510) = 1;
      *(undefined4 *)(param_1 + 0x508) = 3;
    }
    else {
      iVar8 = *(int *)(param_1 + 0x510);
      if (iVar8 == 0) {
        warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x1280,
                          "Driver must set ecc.strength when using hardware ECC\n");
        break;
      }
    }
LAB_c05ae0ba:
    if (*(int *)(param_1 + 0x54c) == 0) {
      *(undefined4 *)(param_1 + 0x54c) = *(undefined4 *)(param_1 + 0x550);
    }
    if (*(int *)(param_1 + 0x548) == 0) {
      *(undefined4 *)(param_1 + 0x548) = *(undefined4 *)(param_1 + 0x554);
    }
    *(uint *)(param_1 + 0x48) = uVar7;
    *(int *)(param_1 + 0x4c) = iVar8;
    iVar8 = __udivsi3(uVar9);
    *(int *)(param_1 + 0x500) = iVar8;
    if (uVar9 == uVar7 * iVar8) {
      *(int *)(param_1 + 0x50c) = *(int *)(param_1 + 0x508) * iVar8;
      if ((uint)(*(int *)(param_1 + 0x508) * iVar8) <= *(uint *)(param_1 + 0x1c)) {
        uVar9 = mtd_ooblayout_count_freebytes(param_1);
        *(uint *)(param_1 + 0x20) = uVar9 & ~((int)uVar9 >> 0x1f);
        if ((*(int *)(param_1 + 0x504) == 0) || (sVar1 = *(short *)(param_1 + 0x2cc), sVar1 == 0)) {
LAB_c05ae146:
          uVar9 = *(uint *)(param_1 + 0x14);
        }
        else {
          uVar9 = *(uint *)(param_1 + 0x14);
          iVar10 = *(int *)(param_1 + 0x510);
          uVar2 = *(ushort *)(param_1 + 0x2ca);
          iVar8 = __udivsi3(uVar9 * iVar10);
          iVar6 = __udivsi3(uVar9 * uVar2,sVar1);
          if ((iVar8 < iVar6) || (iVar10 < (int)(uint)uVar2)) {
            printk(&DAT_c076e71c,*(undefined4 *)(param_1 + 0x38));
            goto LAB_c05ae146;
          }
        }
        uVar7 = *(uint *)(param_1 + 0x294);
        if ((uVar7 & 0x200) == 0) {
          if (param_1[0x2c8] == '\x01') {
            switch(*(undefined4 *)(param_1 + 0x500)) {
            case 2:
              iVar8 = 1;
              *(undefined4 *)(param_1 + 0xe8) = 1;
              break;
            default:
              goto switchD_c05ae514_caseD_3;
            case 4:
            case 8:
            case 0x10:
              iVar8 = 2;
              *(undefined4 *)(param_1 + 0xe8) = 2;
            }
            *(uint *)(param_1 + 0x2c4) = uVar9 >> iVar8;
            *(undefined4 *)(param_1 + 0x4ec) = 0;
            *(undefined4 *)(param_1 + 700) = 0xffffffff;
            if ((*(int *)(param_1 + 0x4f8) == 1) && (9 < *(int *)(param_1 + 0x29c))) {
              uVar7 = uVar7 | 0x1000;
              *(uint *)(param_1 + 0x294) = uVar7;
            }
            goto LAB_c05ae502;
          }
          *(undefined4 *)(param_1 + 0x4ec) = 0;
          *(undefined4 *)(param_1 + 700) = 0xffffffff;
          *(uint *)(param_1 + 0x2c4) = uVar9 >> (*(uint *)(param_1 + 0xe8) & 0xff);
          if ((*(int *)(param_1 + 0x4f8) == 1) && (9 < *(int *)(param_1 + 0x29c)))
          goto LAB_c05ae18a;
        }
        else {
switchD_c05ae514_caseD_3:
          *(undefined4 *)(param_1 + 0x4ec) = 0;
          *(undefined4 *)(param_1 + 700) = 0xffffffff;
          *(uint *)(param_1 + 0x2c4) = uVar9 >> (*(uint *)(param_1 + 0xe8) & 0xff);
          if ((*(int *)(param_1 + 0x4f8) == 1) && (9 < *(int *)(param_1 + 0x29c))) {
LAB_c05ae18a:
            uVar7 = uVar7 | 0x1000;
            *(uint *)(param_1 + 0x294) = uVar7;
          }
          if (param_1[0x2c8] == '\x01') {
LAB_c05ae502:
            uVar4 = 4;
            goto LAB_c05ae348;
          }
        }
        uVar4 = 8;
LAB_c05ae348:
        *param_1 = uVar4;
        if ((uVar7 & 0x800) == 0) {
          uVar5 = 0x400;
        }
        else {
          uVar5 = 0;
        }
        *(undefined4 *)(param_1 + 0x58) = 0xc05b1761;
        *(undefined4 *)(param_1 + 4) = uVar5;
        *(undefined4 *)(param_1 + 0x6c) = 0xc05af5b5;
        *(undefined4 *)(param_1 + 0x68) = 0xc05afc95;
        *(undefined4 *)(param_1 + 0x74) = 0xc05afa4d;
        *(undefined4 *)(param_1 + 0x70) = 0xc05afd99;
        *(undefined4 *)(param_1 + 0x98) = 0xc05ad85d;
        *(undefined4 *)(param_1 + 0x78) = 0xc05af541;
        *(undefined4 *)(param_1 + 0xb8) = 0xc05aef95;
        *(undefined4 *)(param_1 + 0xb4) = 0xc05ad839;
        *(undefined4 *)(param_1 + 0xa8) = 0xc05ae6a9;
        *(undefined4 *)(param_1 + 0xbc) = 0xc05ad835;
        *(uint *)(param_1 + 0x18) = uVar9;
        *(undefined4 *)(param_1 + 0xac) = 0xc05b0325;
        *(undefined4 *)(param_1 + 0xb0) = 0xc05b1699;
        *(undefined4 *)(param_1 + 0x5c) = 0;
        *(undefined4 *)(param_1 + 0x60) = 0;
        *(undefined4 *)(param_1 + 0x9c) = 0;
        *(undefined4 *)(param_1 + 0xa0) = 0;
        if (*(int *)(param_1 + 0x34) == 0) {
          *(uint *)(param_1 + 0x34) = (uint)((*(int *)(param_1 + 0x4c) + 1) * 3) >> 2;
        }
        if ((int)(uVar7 << 0xf) < 0) {
          return 0;
        }
                    /* WARNING: Could not recover jumptable at 0xc05ae414. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)(param_1 + 0x274))(param_1);
        return uVar5;
      }
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x12bc,
                        "Total number of ECC bytes exceeded oobsize\n");
    }
    else {
      warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x12b6,"Invalid ECC parameters\n");
    }
    break;
  case 4:
    iVar8 = *(int *)(param_1 + 0x528);
    if (((iVar8 != 0) && (*(int *)(param_1 + 0x52c) != 0)) && (*(int *)(param_1 + 0x524) != 0)) {
      iVar6 = *(int *)(param_1 + 0x538);
      if (iVar6 == 0) {
        iVar6 = -0x3fa514c7;
        *(undefined4 *)(param_1 + 0x538) = 0xc05aeb39;
      }
      goto LAB_c05adffc;
    }
    warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x124c,
                      "No ECC functions supplied; hardware ECC not possible\n");
    break;
  default:
    warn_slowpath_fmt("drivers/mtd/nand/nand_base.c",0x12a1,"Invalid NAND_ECC_MODE %d\n",iVar8);
  }
LAB_c05adfa8:
  if (*(int *)(param_1 + 0x294) << 0xe < 0) {
    return 0xffffffea;
  }
LAB_c05ae1f0:
  kfree(*(undefined4 *)(param_1 + 0x558));
  return 0xffffffea;
}
