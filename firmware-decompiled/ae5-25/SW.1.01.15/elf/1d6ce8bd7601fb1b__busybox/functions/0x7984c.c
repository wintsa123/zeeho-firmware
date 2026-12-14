// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00079410、FUN_0009031e、FUN_0009d986、FUN_000974c8，使用字符串 "^fyr:"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_0007984c
// 地址：0x7984c
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007984c(undefined4 param_1,int param_2)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint *puVar14;
  uint local_560;
  char *local_550;
  undefined4 local_54c;
  byte local_548 [288];
  undefined4 local_428;
  uint local_424 [256];

  uVar3 = FUN_000911d4(param_2,"^fyr:",&local_54c);
  iVar10 = param_2 + DAT_000d91f4 * 4;
  uVar4 = FUN_00079410(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  uVar5 = FUN_0009031e(*(undefined4 *)(iVar10 + 4),0x10,3,0x77);
  pbVar12 = *(byte **)(iVar10 + 8);
  if (pbVar12 == (byte *)0x0) {
    uVar11 = 2;
    bVar2 = false;
    iVar10 = 0;
  }
  else {
    bVar1 = *pbVar12;
    if (bVar1 != 0x77) {
      if (bVar1 < 0x78) {
        if (bVar1 == 0x73) {
          bVar2 = false;
          uVar11 = 5;
          goto LAB_000798b8;
        }
        if (bVar1 < 0x74) {
          if (bVar1 == 0x69) {
            bVar2 = false;
            uVar11 = 8;
            goto LAB_000798b8;
          }
          if (bVar1 < 0x6a) {
            if (bVar1 == 99) {
              bVar2 = false;
              uVar11 = 1;
              goto LAB_000798b8;
            }
            if (bVar1 < 100) {
              if (bVar1 == 0x57) {
                bVar2 = true;
                goto LAB_000798b0;
              }
              if (bVar1 == 0x62) {
                bVar2 = false;
                uVar11 = 2;
                goto LAB_000798b8;
              }
            }
          }
        }
      }
      pcVar6 = "invalid mode";
      goto LAB_000798aa;
    }
    bVar2 = false;
LAB_000798b0:
    uVar11 = 3;
LAB_000798b8:
    if (pbVar12[1] == 0x70) {
      if ((bVar1 == 0x57) || (bVar1 == 0x69)) {
        pcVar6 = "pec not supported for -W and -i";
        goto LAB_000798aa;
      }
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if ((uVar3 & 4) == 0) {
    local_560 = 0xff;
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_0009d986(local_54c,&local_550,0);
    if (((local_550 == local_54c) || (*local_550 != '-')) || (0xff < uVar7)) {
      pcVar6 = "invalid range";
LAB_000798aa:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8(pcVar6);
    }
    local_550 = local_550 + 1;
    local_560 = FUN_0009031e(local_550,0,uVar7,0xff);
    if ((2 < uVar11) &&
       ((uVar11 != 3 || ((bVar2 && (((uVar7 & 1) != 0 || (-1 < (int)(local_560 << 0x1f))))))))) {
      pcVar6 = "range not compatible with selected mode";
      goto LAB_000798aa;
    }
  }
  uVar4 = FUN_000772e8(uVar4);
  FUN_00077164(uVar4,uVar11,0xffffffff,iVar10);
  FUN_00077200(uVar4,uVar5,uVar3 & 1);
  if (iVar10 != 0) {
    FUN_0009747a(uVar4,0x708,1,"can\'t set PEC");
  }
  if (-1 < (int)(uVar3 << 0x1e)) {
    FUN_000797f8(uVar5,uVar11,0xffffffff,iVar10);
  }
  if (uVar11 == 3) {
    if (!bVar2) {
      FUN_0008f540("     0,8  1,9  2,a  3,b  4,c  5,d  6,e  7,f");
      uVar3 = 0;
      do {
        if (uVar7 >> 3 <= (uint)((int)uVar3 >> 3)) {
          if (local_560 >> 3 < (uint)((int)uVar3 >> 3)) {
            return 0;
          }
          FUN_0008a950(&LAB_000b948a_1,uVar3);
          uVar11 = uVar3;
          do {
            if ((uVar11 < uVar7) || (local_560 < uVar11)) {
              pcVar6 = "     ";
LAB_000799d4:
              FUN_0008a950(pcVar6);
            }
            else {
              uVar9 = FUN_0009677c(uVar4,uVar11 & 0xff);
              if ((int)uVar9 < 0) {
                pcVar6 = "XXXX ";
                goto LAB_000799d4;
              }
              FUN_0008a950("%04x ",uVar9 & 0xffff);
            }
            uVar11 = uVar11 + 1;
          } while (uVar3 + 8 != uVar11);
          thunk_FUN_0008f50c(10);
        }
        uVar3 = uVar3 + 8;
        if (uVar3 == 0x100) {
          return 0;
        }
      } while( true );
    }
  }
  else {
    if (uVar11 == 5) {
      iVar10 = FUN_0009675c(uVar4,1,0,5,&local_428);
      if (-1 < iVar10) {
        uVar3 = (uint)(byte)local_428;
        pbVar12 = local_548;
        for (iVar10 = 1; iVar10 <= (int)uVar3; iVar10 = iVar10 + 1) {
          *pbVar12 = *(byte *)((int)&local_428 + iVar10);
          pbVar12 = pbVar12 + 1;
        }
        iVar10 = 0;
        if (uVar3 != 0) goto LAB_00079a40;
      }
LAB_00079b38:
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("block read failed: %d",iVar10);
    }
    if (uVar11 != 8) {
      uVar3 = 0;
      if ((uVar11 == 1) && (iVar10 = FUN_0009675c(uVar4,0,uVar7 & 0xff,1,0), iVar10 < 0)) {
                    /* WARNING: Subroutine does not return */
        FUN_00097726("write start address");
      }
      goto LAB_00079a40;
    }
    uVar3 = 0;
    do {
      local_428._0_1_ = 0x20;
      iVar10 = FUN_0009675c(uVar4,1,uVar3 & 0xff,6,&local_428);
      if (iVar10 < 0) goto LAB_00079b38;
      uVar9 = (uint)(byte)local_428;
      pbVar12 = local_548 + (uVar3 - 1);
      for (iVar10 = 1; iVar10 <= (int)uVar9; iVar10 = iVar10 + 1) {
        pbVar12 = pbVar12 + 1;
        *pbVar12 = *(byte *)((int)&local_428 + iVar10);
      }
      iVar10 = 0;
      if (uVar9 == 0) goto LAB_00079b38;
      uVar3 = uVar3 + uVar9;
    } while ((int)uVar3 < 0x100);
    iVar10 = 0;
    pbVar12 = local_548;
    puVar14 = &local_428;
    do {
      iVar10 = iVar10 + 1;
      *puVar14 = (uint)*pbVar12;
      pbVar12 = pbVar12 + 1;
      puVar14 = puVar14 + 1;
    } while (iVar10 != 0x100);
  }
  uVar3 = 0;
LAB_00079a40:
  uVar9 = 0;
  FUN_0008f540("     0  1  2  3  4  5  6  7  8  9  a  b  c  d  e  f    0123456789abcdef");
  do {
    if ((uVar11 == 5) && ((int)uVar3 <= (int)uVar9)) {
      return 0;
    }
    if (uVar7 >> 4 <= (uint)((int)uVar9 >> 4)) {
      if (local_560 >> 4 < (uint)((int)uVar9 >> 4)) {
        return 0;
      }
      iVar10 = 0;
      FUN_0008a950(&LAB_000b948a_1,uVar9);
      do {
        uVar13 = uVar9 + iVar10;
        FUN_00097222();
        if ((uVar13 < uVar7) || (local_560 < uVar13)) {
          FUN_0008a950(&DAT_000b6d77);
          if (uVar11 == 3) {
            iVar10 = iVar10 + 1;
LAB_00079a98:
            FUN_0008a950(&DAT_000b6d77);
          }
        }
        else {
          if (uVar11 == 3) {
            uVar8 = FUN_0009677c(uVar4,uVar13 & 0xff);
            if (-1 < (int)uVar8) {
              local_424[uVar13 - 1] = uVar8 & 0xff;
              local_424[uVar13] = (int)uVar8 >> 8;
              goto LAB_00079be8;
            }
            local_424[uVar13 - 1] = uVar8;
            local_424[uVar13] = uVar8;
LAB_00079bc4:
            FUN_0008a950("XX ");
            if (uVar11 != 3) goto LAB_00079a9e;
            FUN_0008a950("XX ");
          }
          else {
            if (uVar11 < 4) {
              if (uVar11 == 1) {
                uVar8 = FUN_000967bc(uVar4);
              }
              else {
                if (uVar11 != 2) goto LAB_00079c0e;
                uVar8 = FUN_0009679c(uVar4,uVar13 & 0xff);
              }
              local_424[uVar13 - 1] = uVar8;
            }
            else {
LAB_00079c0e:
              uVar8 = local_424[uVar13 - 1];
              if ((uVar11 == 5) && ((int)uVar3 <= (int)uVar13)) goto LAB_00079a98;
            }
            if ((int)uVar8 < 0) goto LAB_00079bc4;
LAB_00079be8:
            FUN_0008a950("%02x ",local_424[uVar13 - 1]);
            if (uVar11 != 3) goto LAB_00079a9e;
            FUN_0008a950("%02x ",local_424[uVar13]);
          }
          iVar10 = iVar10 + 1;
        }
LAB_00079a9e:
        iVar10 = iVar10 + 1;
      } while (iVar10 < 0x10);
      FUN_0008a950(&DAT_000b6d77);
      uVar13 = uVar9;
      do {
        if ((uVar11 == 5) && ((int)uVar3 <= (int)uVar13)) break;
        if ((uVar13 < uVar7) || (local_560 < uVar13)) {
          uVar8 = 0x20;
        }
        else {
          uVar8 = local_424[uVar13 - 1];
          if ((int)uVar8 < 0) {
            uVar8 = 0x58;
          }
          else if ((uVar8 == 0) || (uVar8 == 0xff)) {
            uVar8 = 0x2e;
          }
          else if (0x5e < uVar8 - 0x20) {
            uVar8 = 0x3f;
          }
        }
        uVar13 = uVar13 + 1;
        thunk_FUN_0008f50c(uVar8);
      } while (uVar9 + 0x10 != uVar13);
      thunk_FUN_0008f50c(10);
    }
    uVar9 = uVar9 + 0x10;
    if (uVar9 == 0x100) {
      return 0;
    }
  } while( true );
}
