// 功能：实现 th_strcoll：处理相关业务逻辑；调用 FUN_000123a4，操作全局量 LAB_0001256c、LAB_000124c2，根据条件分支处理，包含循环遍历。
// 名称：th_strcoll
// 地址：0x123c4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

int th_strcoll(byte *param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  byte bVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;

  bVar5 = *param_1;
  bVar4 = *param_2;
  if (bVar4 == bVar5) {
    do {
      if (bVar5 == 0) goto LAB_0001256c;
      param_1 = param_1 + 1;
      bVar5 = *param_1;
      param_2 = param_2 + 1;
      bVar4 = *param_2;
    } while (bVar5 == bVar4);
  }
  if (bVar5 == 0) {
LAB_0001256c:
    if (bVar4 == 0) {
      return 0;
    }
  }
  bVar5 = *param_1;
  pbVar7 = param_1;
  if (bVar5 == 0) {
    bVar5 = *param_2;
    if (bVar5 == 0) {
      bVar5 = 0;
      goto LAB_000124c2;
    }
LAB_0001241a:
    pbVar6 = param_2;
    do {
      iVar8 = FUN_000123a4(bVar5,0);
      if (iVar8 != 0) {
        bVar5 = *pbVar7;
        bVar4 = *pbVar6;
        goto joined_r0x00012438;
      }
      pbVar6 = pbVar6 + 1;
      bVar5 = *pbVar6;
    } while (bVar5 != 0);
  }
  else {
    do {
      iVar8 = FUN_000123a4(bVar5,0);
      if (iVar8 != 0) break;
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
    } while (bVar5 != 0);
    bVar5 = *param_2;
    if (bVar5 != 0) goto LAB_0001241a;
  }
  if (*pbVar7 != 0) {
    return 1;
  }
LAB_000124be:
  bVar5 = *param_1;
LAB_000124c2:
  iVar8 = 1;
  do {
    pbVar7 = param_1;
    pbVar6 = param_2;
    if (bVar5 == 0) {
      bVar5 = *param_2;
      if (bVar5 != 0) goto LAB_000124f6;
    }
    else {
      do {
        iVar1 = FUN_000123a4(bVar5,iVar8);
        if (iVar1 != 0) break;
        pbVar7 = pbVar7 + 1;
        bVar5 = *pbVar7;
      } while (bVar5 != 0);
      bVar5 = *param_2;
      if (bVar5 != 0) {
LAB_000124f6:
        iVar1 = FUN_000123a4(bVar5,iVar8);
        if (iVar1 == 0) goto LAB_000124ec;
        bVar4 = *pbVar6;
        bVar5 = *pbVar7;
        while (bVar5 != 0) {
          if (bVar4 == 0) {
            return 1;
          }
          iVar1 = FUN_000123a4(bVar5,iVar8);
          iVar2 = FUN_000123a4(*pbVar6,iVar8);
          if (iVar1 != iVar2) {
            return iVar1 - iVar2;
          }
          bVar5 = pbVar7[1];
          pbVar7 = pbVar7 + 1;
          while ((bVar5 != 0 && (iVar1 = FUN_000123a4(bVar5,iVar8), iVar1 == 0))) {
            pbVar7 = pbVar7 + 1;
            bVar5 = *pbVar7;
          }
          bVar5 = pbVar6[1];
          pbVar6 = pbVar6 + 1;
          if (bVar5 == 0) {
            bVar4 = 0;
          }
          else {
            do {
              iVar1 = FUN_000123a4(bVar5,iVar8);
              if (iVar1 != 0) {
                bVar4 = *pbVar6;
                break;
              }
              pbVar6 = pbVar6 + 1;
              bVar5 = *pbVar6;
              bVar4 = 0;
            } while (bVar5 != 0);
          }
          bVar5 = *pbVar7;
        }
        goto LAB_0001255c;
      }
LAB_00012618:
      if (*pbVar7 != 0) {
        return 1;
      }
    }
    bVar4 = *pbVar6;
LAB_0001255c:
    if (bVar4 != 0) {
      return -1;
    }
    iVar8 = iVar8 + 1;
    if (iVar8 == 4) {
      return 0;
    }
    bVar5 = *param_1;
  } while( true );
joined_r0x00012438:
  if (bVar5 == 0) goto LAB_000124b8;
  if (bVar4 == 0) {
    return 1;
  }
  iVar8 = FUN_000123a4(bVar5,0);
  iVar1 = FUN_000123a4(*pbVar6,0);
  if ((*(ushort *)(_th_ctype_tbl + (uint)*pbVar7 * 2) & 0x70) == 0x30) {
    bVar5 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
    if (bVar5 == 0) {
      bVar4 = 0;
    }
    else {
      do {
        iVar2 = FUN_000123a4(bVar5,0);
        if (iVar2 != 0) {
          bVar4 = *pbVar7;
          break;
        }
        pbVar7 = pbVar7 + 1;
        bVar5 = *pbVar7;
        bVar4 = 0;
      } while (bVar5 != 0);
    }
    iVar2 = FUN_000123a4(bVar4,0);
    if ((*(ushort *)(_th_ctype_tbl + (uint)*pbVar6 * 2) & 0x70) != 0x30) {
      if (iVar1 == iVar2) {
        return 1;
      }
      return iVar2 - iVar1;
    }
    bVar5 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    if (bVar5 == 0) {
      bVar4 = 0;
    }
    else {
      do {
        iVar3 = FUN_000123a4(bVar5,0);
        if (iVar3 != 0) {
          bVar4 = *pbVar6;
          break;
        }
        pbVar6 = pbVar6 + 1;
        bVar5 = *pbVar6;
        bVar4 = 0;
      } while (bVar5 != 0);
    }
    iVar3 = FUN_000123a4(bVar4,0);
    if (iVar2 != iVar3) {
      return iVar2 - iVar3;
    }
    if (iVar8 != iVar1) {
LAB_00012622:
      return iVar8 - iVar1;
    }
    bVar5 = pbVar7[1];
    pbVar7 = pbVar7 + 1;
    while ((bVar5 != 0 && (iVar8 = FUN_000123a4(bVar5,0), iVar8 == 0))) {
      pbVar7 = pbVar7 + 1;
      bVar5 = *pbVar7;
    }
    bVar5 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    if (bVar5 == 0) {
      bVar4 = 0;
    }
    else {
      do {
        iVar8 = FUN_000123a4(bVar5,0);
        if (iVar8 != 0) goto LAB_000124b0;
        pbVar6 = pbVar6 + 1;
        bVar5 = *pbVar6;
        bVar4 = 0;
      } while (bVar5 != 0);
    }
    goto LAB_000124b2;
  }
  if ((*(ushort *)(_th_ctype_tbl + (uint)*pbVar6 * 2) & 0x70) == 0x30) {
    bVar5 = pbVar6[1];
    pbVar6 = pbVar6 + 1;
    if (bVar5 != 0) goto LAB_00012638;
    bVar4 = 0;
    goto LAB_00012644;
  }
  if (iVar8 != iVar1) goto LAB_00012622;
  bVar5 = pbVar7[1];
  pbVar7 = pbVar7 + 1;
  while ((bVar5 != 0 && (iVar8 = FUN_000123a4(bVar5,0), iVar8 == 0))) {
    pbVar7 = pbVar7 + 1;
    bVar5 = *pbVar7;
  }
  bVar5 = pbVar6[1];
  pbVar6 = pbVar6 + 1;
  if (bVar5 == 0) {
    bVar4 = 0;
  }
  else {
    do {
      iVar8 = FUN_000123a4(bVar5,0);
      if (iVar8 != 0) goto LAB_000124b0;
      pbVar6 = pbVar6 + 1;
      bVar5 = *pbVar6;
      bVar4 = 0;
    } while (bVar5 != 0);
  }
LAB_000124b2:
  bVar5 = *pbVar7;
  goto joined_r0x00012438;
LAB_000124b8:
  if (bVar4 != 0) {
    return -1;
  }
  goto LAB_000124be;
LAB_000124b0:
  bVar4 = *pbVar6;
  goto LAB_000124b2;
LAB_000124ec:
  pbVar6 = pbVar6 + 1;
  bVar5 = *pbVar6;
  if (bVar5 == 0) goto LAB_00012618;
  goto LAB_000124f6;
  while( true ) {
    pbVar6 = pbVar6 + 1;
    bVar5 = *pbVar6;
    bVar4 = 0;
    if (bVar5 == 0) break;
LAB_00012638:
    iVar1 = FUN_000123a4(bVar5,0);
    if (iVar1 != 0) {
      bVar4 = *pbVar6;
      break;
    }
  }
LAB_00012644:
  iVar1 = FUN_000123a4(bVar4,0);
  if (iVar8 == iVar1) {
    return -1;
  }
  return iVar8 - iVar1;
}
