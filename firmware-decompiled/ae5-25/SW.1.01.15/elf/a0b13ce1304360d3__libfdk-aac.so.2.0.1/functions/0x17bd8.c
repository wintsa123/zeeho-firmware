// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8、FUN_00017908，操作全局量 LAB_00017d80、LAB_00017fee，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00017bd8
// 地址：0x17bd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00017bd8(int param_1,uint *param_2,uint *param_3,uint param_4,undefined4 param_5,
                 uint param_6)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r2;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint local_2c [2];

  uVar8 = *param_3;
  if ((int)uVar8 < 4) {
    return 0x4002;
  }
  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar10 = param_2 + 2;
  uVar11 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = FUN_0009a1c8(puVar10);
  if (iVar2 < (int)*param_3) {
    return 0x4004;
  }
  uVar6 = param_2[1];
  uVar5 = 4 - uVar6;
  if ((int)uVar5 < 1) {
    uVar5 = *param_2;
  }
  else {
    if (uVar5 != 0x20) {
      uVar11 = *param_2 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(puVar10);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar5;
  }
  param_2[1] = uVar6 - 4;
  uVar12 = *param_3 - 4;
  *param_3 = uVar12;
  uVar7 = *(uint *)(param_1 + 0x30);
  uVar11 = (uVar5 >> (uVar6 - 4 & 0xff) | uVar11) & 0xf;
  if (((int)(uVar7 << 0x1b) < 0) && (uVar11 - 0xd < 2)) goto switchD_00017c82_caseD_5;
  switch(uVar11) {
  case 1:
    uVar5 = param_2[1];
    uVar11 = 4 - uVar5;
    if ((int)uVar11 < 1) {
      uVar6 = *param_2;
      uVar11 = 0;
    }
    else {
      if (uVar11 == 0x20) {
        uVar11 = 0;
      }
      else {
        uVar11 = *param_2 << (uVar11 & 0xff);
      }
      uVar6 = FUN_00099df8(puVar10);
      uVar5 = param_2[1] + 0x20;
      *param_2 = uVar6;
    }
    param_2[1] = uVar5 - 4;
    uVar11 = uVar6 >> (uVar5 - 4 & 0xff) | uVar11;
    if ((uVar11 & 0xf) != 0) break;
    iVar2 = ((int)uVar8 >> 3) + -1;
    do {
      if (iVar2 < 1) {
        *param_3 = iVar2 << 3;
        return 0;
      }
      uVar5 = param_2[1];
      uVar6 = 0;
      uVar8 = 8 - uVar5;
      if ((int)uVar8 < 1) {
        uVar8 = *param_2;
      }
      else {
        if (uVar8 != 0x20) {
          uVar11 = *param_2;
        }
        uVar6 = 0;
        if (uVar8 != 0x20) {
          uVar6 = uVar11 << (uVar8 & 0xff);
        }
        uVar8 = FUN_00099df8(puVar10);
        uVar5 = param_2[1] + 0x20;
        *param_2 = uVar8;
      }
      iVar2 = iVar2 + -1;
      param_2[1] = uVar5 - 8;
      uVar11 = (uVar8 >> (uVar5 - 8 & 0xff) | uVar6) & 0xff;
    } while (uVar11 == 0xa5);
    uVar12 = iVar2 * 8;
    *param_3 = uVar12;
    if (param_6 == 0) {
      return 0x4002;
    }
    goto LAB_00017d80;
  case 2:
    uVar11 = param_2[1];
    uVar8 = 4 - uVar11;
    if ((int)uVar8 < 1) {
      uVar8 = *param_2;
      uVar5 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = *param_2 << (uVar8 & 0xff);
      }
      uVar8 = FUN_00099df8(puVar10);
      uVar11 = param_2[1] + 0x20;
      *param_2 = uVar8;
    }
    param_2[1] = uVar11 - 4;
    *param_3 = *param_3 - 4;
    if (((uVar8 >> (uVar11 - 4 & 0xff) | uVar5) & 0xf) == 0) {
      iVar2 = 0;
      do {
        uVar8 = param_2[1];
        uVar5 = 0;
        uVar11 = 8 - uVar8;
        if ((int)uVar11 < 1) {
          uVar11 = *param_2;
        }
        else {
          if (uVar11 != 0x20) {
            uVar8 = *param_2;
          }
          uVar5 = 0;
          if (uVar11 != 0x20) {
            uVar5 = uVar8 << (uVar11 & 0xff);
          }
          uVar11 = FUN_00099df8(puVar10);
          uVar8 = param_2[1] + 0x20;
          *param_2 = uVar11;
        }
        param_2[1] = uVar8 - 8;
        uVar8 = (uVar11 >> (uVar8 - 8 & 0xff) | uVar5) & 0xff;
        iVar2 = iVar2 + uVar8;
        *param_3 = *param_3 - 8;
      } while (uVar8 == 0xff);
      FUN_00017908(param_1 + 0xe24,param_2,iVar2);
      *param_3 = *param_3 + iVar2 * -8;
      return 0;
    }
    break;
  case 3:
    if ((param_6 == 0) && ((int)(uVar7 << 0x19) < 0)) {
      uVar5 = param_2[1];
      uVar11 = 4 - uVar5;
      uVar8 = 0;
      if ((int)uVar11 < 1) {
        uVar11 = *param_2;
      }
      else {
        if (uVar11 != 0x20) {
          uVar8 = *param_2 << (uVar11 & 0xff);
        }
        uVar11 = FUN_00099df8(puVar10);
        uVar5 = param_2[1] + 0x20;
        *param_2 = uVar11;
      }
      param_2[1] = uVar5 - 4;
      uVar8 = (uVar8 | uVar11 >> (uVar5 - 4 & 0xff)) & 0xf;
      *param_3 = *param_3 - 4;
      if (uVar8 == 0xf) {
        uVar8 = param_2[1];
        uVar11 = 8 - uVar8;
        if ((int)uVar11 < 1) {
          uVar11 = 0;
        }
        else {
          if (uVar11 == 0x20) {
            uVar11 = 0;
          }
          else {
            uVar11 = *param_2 << (uVar11 & 0xff);
          }
          uVar5 = FUN_00099df8(puVar10);
          uVar8 = param_2[1] + 0x20;
          param_2[1] = uVar8;
          *param_2 = uVar5;
        }
        param_2[1] = uVar8 - 8;
        uVar11 = (uVar11 | *param_2 >> (uVar8 - 8 & 0xff)) & 0xff;
        uVar8 = uVar11 + 0xf;
        *param_3 = *param_3 - 8;
        if (uVar11 == 0xff) {
          uVar8 = param_2[1];
          uVar11 = 0x10 - uVar8;
          if ((int)uVar11 < 1) {
            uVar11 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_2 << (uVar11 & 0xff);
            }
            uVar5 = FUN_00099df8(puVar10);
            uVar8 = param_2[1] + 0x20;
            param_2[1] = uVar8;
            *param_2 = uVar5;
          }
          param_2[1] = uVar8 - 0x10;
          uVar8 = ((uVar11 | *param_2 >> (uVar8 - 0x10 & 0xff)) & 0xffff) + 0x10e;
          *param_3 = *param_3 - 0x10;
        }
      }
      uVar11 = param_2[1];
      uVar8 = uVar8 * 8;
      uVar5 = 4 - uVar11;
      local_2c[0] = uVar8;
      if ((int)uVar5 < 1) {
        uVar5 = *param_2;
        uVar6 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar6 = 0;
        }
        else {
          uVar6 = *param_2 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(puVar10);
        *param_2 = uVar5;
        uVar11 = param_2[1] + 0x20;
      }
      uVar12 = uVar11 - 4;
      param_2[1] = uVar12;
      if (((uVar5 >> (uVar12 & 0xff) | uVar6) & 0xf) == 3) {
        return 0x4002;
      }
      uVar6 = param_2[9];
      if (uVar11 < 0x20) {
        if (uVar6 == 0) {
          param_2[1] = uVar11;
          FUN_0009a184(puVar10,uVar11);
          *param_2 = 0;
          param_2[1] = 0;
          goto LAB_00017fee;
        }
LAB_00017fd8:
        if (uVar12 != 0) {
          FUN_00099f5c(puVar10,uVar5,uVar12);
          uVar6 = param_2[9];
        }
      }
      else {
        if (uVar6 != 0) goto LAB_00017fd8;
        FUN_0009a184(puVar10);
        uVar6 = param_2[9];
      }
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a184(puVar10,4,uVar6 & 0xff);
LAB_00017fee:
      uVar11 = FUN_00017bd8(param_1,param_2,local_2c,param_4,param_5,1);
      *param_3 = *param_3 - (uVar8 - local_2c[0]);
      return uVar11;
    }
  default:
switchD_00017c82_caseD_5:
    uVar8 = param_2[1];
    uVar11 = param_2[9];
    if (uVar12 < uVar8) {
      if (uVar11 == 0) {
        param_2[1] = uVar8 - uVar12;
        goto LAB_00017d5e;
      }
LAB_00017dae:
      if (uVar8 != 0) {
        FUN_00099f5c(puVar10,*param_2,uVar8);
        uVar11 = param_2[9];
      }
    }
    else {
      if (uVar11 != 0) goto LAB_00017dae;
      FUN_0009a184(puVar10);
      uVar11 = param_2[9];
    }
    goto LAB_00017db8;
  case 4:
    if (param_2[9] == 0) {
      FUN_0009a184(puVar10,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar10,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    uVar8 = FUN_0009a1c8(puVar10);
    if ((((*(uint *)(param_1 + 0x49c) < 0x1e) &&
         ((1 << (*(uint *)(param_1 + 0x49c) & 0xff) & 0x20000024U) != 0)) &&
        (iVar2 = FUN_00048660(*(undefined4 *)(param_1 + 0x8e64),0), iVar2 == 0)) &&
       (iVar2 = FUN_00048b1c(*(undefined4 *)(param_1 + 0x8e64),param_2), iVar2 == 0)) {
      if (param_2[9] == 0) {
        FUN_0009a184(puVar10,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(puVar10,*param_2);
      }
      *param_2 = 0;
      param_2[1] = 0;
      iVar2 = FUN_0009a1c8(puVar10);
      uVar6 = *param_3;
      iVar2 = uVar8 - iVar2;
      uVar5 = uVar6 - iVar2;
      *param_3 = uVar5;
      if (iVar2 <= (int)uVar6) {
        uVar8 = 0;
        param_6 = extraout_r2;
      }
      uVar11 = param_2[1];
      if ((int)uVar6 < iVar2) {
        uVar8 = 0x4002;
        param_6 = param_6 & 1;
      }
      else {
        param_6 = uVar8;
      }
      if (uVar5 < uVar11) goto LAB_00017e7a;
LAB_000180b2:
      uVar6 = param_2[9];
      if (uVar6 == 0) {
        FUN_0009a184(puVar10);
        uVar6 = param_2[9];
      }
      else if (uVar11 != 0) goto LAB_00017e82;
LAB_00017e8e:
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a1a4(puVar10,uVar5,uVar6 & 0xff);
LAB_00017e9e:
      *param_3 = 0;
      if (param_6 == 0) {
        return uVar8;
      }
      uVar12 = *param_3;
      goto LAB_00017d80;
    }
    break;
  case 9:
  case 0xc:
    if ((uVar7 & 0x20000) == 0) {
      iVar2 = *(int *)(param_1 + 0x4b4);
      if (iVar2 == 0) {
        iVar2 = *(int *)(param_1 + 0x494);
        iVar3 = *(int *)(param_1 + 0x4a8);
      }
      else {
        iVar3 = FUN_000a90b0(iVar2,*(undefined4 *)(param_1 + 0x494));
        iVar3 = *(int *)(param_1 + 0x4a8) * iVar3;
      }
      if ((uVar7 & 0x4110) == 0) {
        cVar1 = *(char *)(param_1 + 0xe18);
        *(char *)(param_1 + 0xe19) = cVar1;
      }
      else {
        cVar1 = *(char *)(param_1 + 0xe19);
      }
      uVar8 = 0;
      if (cVar1 == '\0') {
        param_6 = 0;
      }
      else {
        if (*(char *)(param_1 + 0x778) == '\0') {
          iVar4 = FUN_00067474(*(undefined4 *)(param_1 + 0xe14));
          if ((iVar4 == 0) &&
             (iVar4 = FUN_000682d8(param_1 + 0xe14,0xffffffff,param_1 + 0x778), iVar4 != 0)) {
            return 2;
          }
          uVar7 = *(uint *)(param_1 + 0x30);
        }
        iVar2 = FUN_00067780(*(undefined4 *)(param_1 + 0xe14),param_2,param_3,
                             *(undefined4 *)(param_1 + 0x49c),iVar2,iVar3,uVar7 & 0x100000);
        if (iVar2 == 0) {
          *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 0x40000;
          param_6 = 0;
        }
        else {
          uVar8 = 0x4002;
          param_6 = param_6 & 1;
        }
      }
      uVar5 = *param_3;
      uVar11 = param_2[1];
      if (uVar11 <= uVar5) goto LAB_000180b2;
LAB_00017e7a:
      if (param_2[9] != 0) {
LAB_00017e82:
        FUN_00099f5c(puVar10,*param_2,uVar11);
        uVar6 = param_2[9];
        goto LAB_00017e8e;
      }
      param_2[1] = uVar11 - uVar5;
      goto LAB_00017e9e;
    }
    break;
  case 0xb:
    iVar2 = FUN_00013a40(*(undefined4 *)(param_1 + 0xe0c),param_2,1);
    uVar12 = *param_3;
    if (iVar2 <= (int)uVar12) {
      *param_3 = uVar12 - iVar2;
      return 0;
    }
    uVar12 = uVar12 - iVar2;
    *param_3 = uVar12;
    if (param_6 == 0) {
      return 0x4002;
    }
    goto LAB_000181a6;
  case 0xd:
    uVar9 = 0;
    goto LAB_00017cb2;
  case 0xe:
    uVar9 = 1;
LAB_00017cb2:
    if ((param_4 < 0x13) && ((~(0x7000bU >> (param_4 & 0xff)) & 1) == 0)) {
      local_2c[0] = local_2c[0] & 0xffffff00;
      FUN_00017a14(param_1);
      iVar2 = FUN_000833c0(*(undefined4 *)(param_1 + 0x764),*(undefined4 *)(param_1 + 0x494),
                           *(undefined4 *)(param_1 + 0x4b4),*(undefined4 *)(param_1 + 0x4a8),
                           *(undefined4 *)(param_1 + 0x49c),param_4,param_5,2,0,2,local_2c,
                           *(undefined1 *)(param_1 + 0x760));
      if (iVar2 == 0) {
        iVar2 = FUN_00083e24(*(undefined4 *)(param_1 + 0x764),param_2,
                             *(undefined4 *)(param_1 + 0x770),*(undefined2 *)(param_1 + 0x774),
                             param_3,*param_3,uVar9,param_4,param_5,*(undefined4 *)(param_1 + 0x30),
                             param_1 + 0x34);
        if (iVar2 != 5 && iVar2 != 0) goto LAB_00017d16;
        *(undefined1 *)(param_1 + 0x768) = 1;
        if (param_6 == 0) {
          if (iVar2 == 0) {
            return 0;
          }
          goto LAB_00017d1e;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x768) = 0;
LAB_00017d16:
        if (param_6 == 0) {
LAB_00017d1e:
          *(undefined1 *)(param_1 + 0x2c) = 0;
          return 0;
        }
      }
      uVar8 = *param_3;
      if (-1 < (int)uVar8) {
        uVar11 = param_2[1];
        if (uVar8 < uVar11) {
          if (param_2[9] == 0) {
            param_2[1] = uVar11 - uVar8;
            goto LAB_00018210;
          }
LAB_000181f4:
          FUN_00099f5c(puVar10,*param_2,uVar11);
          uVar5 = param_2[9];
        }
        else {
          uVar5 = param_2[9];
          if (uVar5 == 0) {
            FUN_0009a184(puVar10);
            uVar5 = param_2[9];
          }
          else if (uVar11 != 0) goto LAB_000181f4;
        }
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0009a1a4(puVar10,uVar8,uVar5 & 0xff);
        goto LAB_00018210;
      }
      uVar11 = param_2[1];
      uVar5 = param_2[9];
      uVar6 = uVar11 - uVar8;
      if (uVar6 < 0x20) {
        if (uVar5 == 0) {
          param_2[1] = uVar6;
          FUN_0009a184(puVar10,uVar6);
          *param_2 = 0;
          param_2[1] = 0;
          goto LAB_00018210;
        }
LAB_000182ec:
        if (uVar11 != 0) {
          FUN_00099f5c(puVar10,*param_2,uVar11);
          uVar5 = param_2[9];
        }
      }
      else {
        if (uVar5 != 0) goto LAB_000182ec;
        FUN_0009a184(puVar10);
        uVar5 = param_2[9];
      }
      *param_2 = 0;
      param_2[1] = 0;
      FUN_0009a184(puVar10,-uVar8,uVar5 & 0xff);
LAB_00018210:
      *param_3 = 0;
      return 0;
    }
  }
  if ((param_6 & 1) == 0) {
    return 0x4002;
  }
  uVar12 = *param_3;
  if (-1 < (int)uVar12) {
LAB_00017d80:
    uVar8 = param_2[1];
    if (uVar12 < uVar8) {
      if (param_2[9] == 0) {
        param_2[1] = uVar8 - uVar12;
        goto LAB_00017d5e;
      }
LAB_00017d8e:
      FUN_00099f5c(puVar10,*param_2,uVar8);
      uVar11 = param_2[9];
    }
    else {
      uVar11 = param_2[9];
      if (uVar11 == 0) {
        FUN_0009a184(puVar10);
        uVar11 = param_2[9];
      }
      else if (uVar8 != 0) goto LAB_00017d8e;
    }
LAB_00017db8:
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a1a4(puVar10,uVar12,uVar11 & 0xff);
    goto LAB_00017d5e;
  }
LAB_000181a6:
  uVar8 = param_2[1];
  uVar11 = param_2[9];
  uVar5 = uVar8 - uVar12;
  if (uVar5 < 0x20) {
    if (uVar11 == 0) {
      param_2[1] = uVar5;
      FUN_0009a184(puVar10,uVar5);
      *param_2 = 0;
      param_2[1] = 0;
      goto LAB_00017d5e;
    }
LAB_000181b4:
    if (uVar8 != 0) {
      FUN_00099f5c(puVar10,*param_2,uVar8);
      uVar11 = param_2[9];
    }
  }
  else {
    if (uVar11 != 0) goto LAB_000181b4;
    FUN_0009a184(puVar10);
    uVar11 = param_2[9];
  }
  *param_2 = 0;
  param_2[1] = 0;
  FUN_0009a184(puVar10,-uVar12,uVar11 & 0xff);
LAB_00017d5e:
  *param_3 = 0;
  return 0;
}
