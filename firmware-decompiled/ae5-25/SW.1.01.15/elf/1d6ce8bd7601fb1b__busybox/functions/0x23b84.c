// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009125c、FUN_0008b81c、FUN_0008be0c、FUN_0008b934、FUN_0001aed8，使用字符串 "%d "，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_00023b84
// 地址：0x23b84
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00023b84(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  uint *unaff_r4;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_40;
  uint local_3c;
  int local_38;

  iVar10 = 0;
  iVar9 = 0;
  local_38 = 0;
  local_40 = 0;
  do {
    uVar2 = FUN_0009125c(param_1);
    if (uVar2 == 0) break;
    iVar9 = iVar9 + 1;
    local_3c = 0;
    for (piVar7 = (int *)_DAT_000d9250; piVar7 != (int *)0x0; piVar7 = (int *)*piVar7) {
      unaff_r4 = (uint *)piVar7[1];
      if ((int)(DAT_000d9a98 << 0x19) < 0) {
        uVar4 = uVar2;
        while( true ) {
          if ((int)(DAT_000d9a98 << 0x18) < 0) {
            uVar8 = FUN_0008b81c();
          }
          else {
            uVar8 = FUN_0008be0c(uVar4,*unaff_r4);
          }
          if (uVar8 == 0) goto LAB_00023cdc;
          if ((int)(DAT_000d9a98 << 0xe) < 0) break;
          if (-1 < (int)(DAT_000d9a98 << 0xf)) goto LAB_00023c22;
          if ((uVar8 == uVar2) ||
             (((uVar4 = (uint)*(byte *)(uVar8 - 1), 9 < uVar4 - 0x30 &&
               (0x19 < (uVar4 | 0x20) - 0x61)) && (uVar4 != 0x5f)))) {
            iVar5 = FUN_0008b934(*unaff_r4);
            uVar4 = (uint)*(byte *)(uVar8 + iVar5);
            if ((uVar4 == 0) ||
               (((9 < uVar4 - 0x30 && (0x19 < (uVar4 | 0x20) - 0x61)) && (uVar4 != 0x5f))))
            goto LAB_00023c22;
          }
          uVar4 = uVar8 + 1;
        }
        if ((uVar4 != uVar8) || (iVar5 = FUN_0008b934(*unaff_r4), *(char *)(uVar4 + iVar5) != '\0'))
        goto LAB_00023cdc;
LAB_00023c22:
        if (DAT_000d9230 == 0) {
          local_3c = 1;
          goto LAB_00023bc6;
        }
        local_3c = 1;
      }
      else {
        if (-1 < (int)(unaff_r4[0xb] << 0x1e)) {
          unaff_r4[0xb] = unaff_r4[0xb] | 2;
          FUN_0001aed8(unaff_r4 + 1,*unaff_r4,DAT_000d922c);
        }
        uVar6 = 0;
        unaff_r4[9] = 0;
        unaff_r4[10] = 0;
        uVar4 = uVar2;
        while (iVar5 = FUN_0009afda(unaff_r4 + 1,uVar4,1,unaff_r4 + 9,uVar6), iVar5 == 0) {
          if ((DAT_000d9a98 & 0x20000) != 0) {
            local_3c = 0;
            if (unaff_r4[9] == 0) {
              local_3c = (uint)(*(char *)(uVar4 + unaff_r4[10]) == '\0');
            }
            break;
          }
          if (-1 < (int)(DAT_000d9a98 << 0xf)) goto LAB_00023c22;
          if ((uVar2 < uVar4) || (unaff_r4[9] != 0)) {
            uVar8 = (uint)*(byte *)(unaff_r4[9] + uVar4 + -1);
            if (9 < uVar8 - 0x30) {
              if ((0x19 < (uVar8 | 0x20) - 0x61) && (uVar8 != 0x5f)) goto LAB_00023d0c;
              goto LAB_00023d10;
            }
          }
          else {
LAB_00023d0c:
            uVar8 = (uint)*(byte *)(uVar4 + unaff_r4[10]);
LAB_00023d10:
            if (((9 < uVar8 - 0x30) && (0x19 < (uVar8 | 0x20) - 0x61)) && (uVar8 != 0x5f))
            goto LAB_00023c22;
          }
          if (unaff_r4[10] == 0) break;
          uVar4 = uVar4 + unaff_r4[10];
          uVar6 = 1;
        }
LAB_00023cdc:
        if (local_3c != 0) goto LAB_00023c22;
      }
    }
    if (DAT_000d9230 == local_3c) {
      if (local_38 == 0) {
        if (DAT_000d9240 != 0) {
          FUN_0008603c(*(undefined4 *)(DAT_000d9248 + iVar10 * 4));
          *(uint *)(DAT_000d9248 + iVar10 * 4) = uVar2;
          iVar10 = (iVar10 + 1) - DAT_000d9240 * ((iVar10 + 1) / DAT_000d9240);
          uVar2 = 0;
        }
      }
      else {
        FUN_00020844(uVar2,iVar9,0x2d);
        local_38 = local_38 + -1;
      }
    }
    else {
LAB_00023bc6:
      uVar4 = DAT_000d9a98;
      if ((DAT_000d9a98 & 0x1005) != 0) {
        FUN_0008603c(uVar2);
        if ((int)(uVar4 << 0x1d) < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000100e0(0);
        }
        if ((int)(uVar4 << 0x1f) < 0) {
          FUN_0008f540(DAT_000d9254);
        }
        return 1;
      }
      local_40 = local_40 + 1;
      if (((int)(DAT_000d9a98 << 0x10) < 0) && (DAT_000d9228 < local_40)) break;
      if (-1 < (int)(DAT_000d9a98 << 0x1a)) {
        iVar5 = iVar10;
        if (iVar10 == 0) {
          iVar5 = DAT_000d9240;
        }
        if ((DAT_000d9240 != 0) && (*(int *)(DAT_000d9248 + (iVar5 + -1) * 4) != 0)) {
          iVar11 = iVar9 - DAT_000d9240;
          for (iVar5 = iVar10; *(int *)(DAT_000d9248 + iVar5 * 4) == 0;
              iVar5 = (iVar5 + 1) - DAT_000d9240 * ((iVar5 + 1) / DAT_000d9240)) {
            iVar11 = iVar11 + 1;
          }
          for (; iVar3 = *(int *)(DAT_000d9248 + iVar5 * 4), iVar3 != 0;
              iVar5 = (iVar5 + 1) - DAT_000d9240 * ((iVar5 + 1) / DAT_000d9240)) {
            FUN_00020844(iVar3,iVar11,0x2d);
            FUN_0008603c(*(undefined4 *)(DAT_000d9248 + iVar5 * 4));
            *(undefined4 *)(DAT_000d9248 + iVar5 * 4) = 0;
            iVar11 = iVar11 + 1;
          }
        }
        local_38 = DAT_000d9244;
        if ((int)(DAT_000d9a98 << 0x12) < 0) {
          if ((DAT_000d9a98 & 0x40) == 0) {
            while( true ) {
              uVar4 = unaff_r4[9];
              uVar8 = unaff_r4[10];
              cVar1 = *(char *)(uVar2 + uVar8);
              *(undefined1 *)(uVar2 + uVar8) = 0;
              if (uVar8 != uVar4) {
                FUN_00020844(uVar4 + uVar2,iVar9,0x3a);
              }
              if (cVar1 == '\0') break;
              *(char *)(uVar2 + uVar8) = cVar1;
              if (uVar8 == uVar4) {
                uVar8 = uVar8 + 1;
              }
              iVar5 = FUN_0009afda(unaff_r4 + 1,uVar2 + uVar8,1,unaff_r4 + 9,1);
              if (iVar5 != 0) break;
              unaff_r4[9] = unaff_r4[9] + uVar8;
              unaff_r4[10] = uVar8 + unaff_r4[10];
            }
          }
          else if (local_3c != 0) {
            uVar4 = *unaff_r4;
            goto LAB_00023e62;
          }
        }
        else {
          uVar4 = uVar2;
LAB_00023e62:
          FUN_00020844(uVar4,iVar9,0x3a);
        }
      }
    }
    FUN_0008603c(uVar2);
  } while (((-1 < (int)(DAT_000d9a98 << 0x10)) || (local_38 != 0)) || (DAT_000d9228 != local_40));
  if ((int)(DAT_000d9a98 << 0x1a) < 0) {
    if (DAT_000d9234 != 0) {
      FUN_0008a950(&LAB_000bc1f6_1,DAT_000d9254);
    }
    FUN_0008a950("%d\n",local_40);
  }
  if ((int)(DAT_000d9a98 << 0x13) < 0) {
    FUN_0008f540(DAT_000d9254);
  }
  return local_40;
}
