// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00038c84、FUN_0003907c、FUN_0003fe60、recv、__errno_location，操作全局量 LAB_000398c0、LAB_000398fa，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003986c
// 地址：0x3986c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0003986c(int param_1,int param_2,uint param_3,int param_4,int *param_5,byte param_6,char param_7
            )

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  ssize_t sVar6;
  int *piVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int local_e4;
  uint local_e0;
  int local_d0;
  int local_cc [5];
  int local_b8 [16];
  undefined1 local_78 [84];

  iVar13 = *(int *)(param_1 + 4);
  if (iVar13 == 0) {
    iVar14 = 0;
    local_e0 = param_3;
  }
  else {
    iVar14 = 0;
    do {
      iVar3 = FUN_00038c84(iVar13,local_cc);
      uVar12 = 0;
      piVar7 = local_cc;
      do {
        if ((iVar3 >> (uVar12 & 0xff)) << 0x1f < 0) {
          if (*piVar7 < 0) break;
          iVar14 = iVar14 + 1;
          if ((iVar3 >> (uVar12 + 0x10 & 0xff)) << 0x1f < 0) goto LAB_000398c0;
        }
        else {
          if ((-1 < (iVar3 >> (uVar12 + 0x10 & 0xff)) << 0x1f) || (*piVar7 < 0)) break;
LAB_000398c0:
          iVar14 = iVar14 + 1;
        }
        uVar12 = uVar12 + 1;
        piVar7 = piVar7 + 1;
      } while (uVar12 != 5);
      iVar13 = *(int *)(iVar13 + 4);
    } while (iVar13 != 0);
    local_e0 = param_3 + iVar14;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xe1) << 0x1b) < 0) {
    local_d0 = 0;
LAB_000398fa:
    if (local_d0 <= param_4) {
      param_4 = local_d0;
    }
    local_e4 = param_4;
  }
  else {
    local_e4 = param_4;
    if (*(int *)(param_1 + 0x6c) == 0) {
      local_d0 = -1;
    }
    else {
      FUN_0003907c(param_1,&local_d0);
      if (-1 < local_d0) goto LAB_000398fa;
    }
  }
  if ((param_7 == '\0') || (*(int *)(param_1 + 0xd8) == -1)) {
    uVar12 = local_e0;
    if (local_e0 < 0xb) goto LAB_0003991c;
LAB_000399b0:
    puVar5 = (undefined1 *)(*DAT_00075870)(uVar12 << 3);
    if (puVar5 == (undefined1 *)0x0) {
      return 3;
    }
    bVar2 = true;
    if (iVar14 != 0) goto LAB_00039926;
LAB_000399cc:
    iVar13 = iVar14;
    if (param_3 != 0) goto LAB_000399d4;
LAB_00039b8a:
    iVar13 = 0;
    if (param_7 != '\0') {
      iVar13 = 0;
      iVar3 = *(int *)(param_1 + 0xd8);
      if (iVar3 != -1) goto LAB_00039a36;
    }
  }
  else {
    uVar12 = local_e0 + 1;
    if (10 < local_e0 + 1) goto LAB_000399b0;
LAB_0003991c:
    puVar5 = local_78;
    bVar2 = false;
    if (iVar14 == 0) goto LAB_000399cc;
LAB_00039926:
    iVar3 = *(int *)(param_1 + 4);
    if (iVar3 == 0) {
      iVar13 = 0;
      if (param_3 == 0) goto LAB_00039b8a;
LAB_000399d4:
      uVar12 = 0;
      puVar11 = puVar5 + iVar13 * 8;
      do {
        *(undefined4 *)(puVar5 + iVar13 * 8 + uVar12 * 8) = *(undefined4 *)(param_2 + uVar12 * 8);
        *(undefined2 *)(puVar11 + 4) = 0;
        uVar9 = (uint)*(ushort *)(param_2 + 4 + uVar12 * 8);
        uVar12 = uVar12 + 1;
        if ((int)(uVar9 << 0x1f) < 0) {
          *(undefined2 *)(puVar11 + 4) = 1;
        }
        if ((int)(uVar9 << 0x1e) < 0) {
          *(ushort *)(puVar11 + 4) = *(ushort *)(puVar11 + 4) | 2;
        }
        if ((int)(uVar9 << 0x1d) < 0) {
          *(ushort *)(puVar11 + 4) = *(ushort *)(puVar11 + 4) | 4;
        }
        puVar11 = puVar11 + 8;
      } while (param_3 != uVar12);
      iVar13 = iVar13 + param_3;
    }
    else {
      iVar13 = 0;
      do {
        iVar4 = FUN_00038c84(iVar3,local_cc);
        uVar12 = 0;
        piVar7 = local_cc;
        do {
          if ((iVar4 >> (uVar12 & 0xff)) << 0x1f < 0) {
            iVar10 = iVar13 * 8;
            if (*piVar7 < 0) break;
            *(int *)(puVar5 + iVar13 * 8) = *piVar7;
            iVar13 = iVar13 + 1;
            *(undefined2 *)(puVar5 + iVar10 + 4) = 1;
            if (((iVar4 >> (uVar12 + 0x10 & 0xff)) << 0x1f < 0) && (iVar10 = *piVar7, -1 < iVar10))
            goto LAB_0003996e;
          }
          else {
            if ((-1 < (iVar4 >> (uVar12 + 0x10 & 0xff)) << 0x1f) || (iVar10 = *piVar7, iVar10 < 0))
            break;
LAB_0003996e:
            *(int *)(puVar5 + iVar13 * 8) = iVar10;
            iVar10 = iVar13 * 8;
            iVar13 = iVar13 + 1;
            *(undefined2 *)(puVar5 + iVar10 + 4) = 4;
          }
          uVar12 = uVar12 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar12 != 5);
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != 0);
      if (param_3 != 0) goto LAB_000399d4;
    }
    if ((param_7 != '\0') && (iVar3 = *(int *)(param_1 + 0xd8), iVar3 != -1)) {
LAB_00039a36:
      *(int *)(puVar5 + iVar13 * 8) = iVar3;
      iVar3 = iVar13 * 8;
      iVar13 = iVar13 + 1;
      *(undefined2 *)(puVar5 + iVar3 + 4) = 1;
    }
    if (iVar13 != 0) {
      iVar3 = FUN_0003fe60(puVar5,iVar13,local_e4,local_e4 >> 0x1f);
      if (iVar3 < 0) {
        return 0xc;
      }
      if (iVar3 != 0) {
        if (param_3 != 0) {
          uVar12 = 0;
          do {
            uVar1 = *(ushort *)(puVar5 + uVar12 * 8 + iVar14 * 8 + 6);
            uVar8 = uVar1 & 1;
            if ((int)(short)uVar1 << 0x1d < 0) {
              uVar8 = uVar8 | 4;
            }
            if ((int)(short)uVar1 << 0x1e < 0) {
              uVar8 = uVar8 | 2;
            }
            *(ushort *)(param_2 + 6 + uVar12 * 8) = uVar8;
            uVar12 = uVar12 + 1;
          } while (param_3 != uVar12);
        }
        if (((param_7 != '\0') && (iVar14 = *(int *)(param_1 + 0xd8), iVar14 != -1)) &&
           ((int)((uint)*(ushort *)(puVar5 + local_e0 * 8 + 6) << 0x1f) < 0)) {
          while( true ) {
            sVar6 = recv(iVar14,local_b8,0x40,0);
            if ((sVar6 < 1) && ((sVar6 == 0 || (piVar7 = __errno_location(), *piVar7 != 4)))) break;
            iVar14 = *(int *)(param_1 + 0xd8);
          }
          iVar3 = iVar3 + -1;
        }
        goto LAB_00039a4c;
      }
    }
  }
  iVar3 = 0;
LAB_00039a4c:
  if (bVar2) {
    (*DAT_00075874)(puVar5);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar3;
  }
  if (iVar13 == 0) {
    param_6 = param_6 & 1;
  }
  else {
    param_6 = 0;
  }
  if (param_6 == 0) {
    return 0;
  }
  local_b8[0] = 0;
  iVar13 = curl_multi_timeout(param_1,local_b8);
  if ((iVar13 == 0) && (local_b8[0] != 0)) {
    if (local_e4 < local_b8[0]) {
      local_b8[0] = local_e4;
    }
    else if (local_b8[0] < 0) {
      local_b8[0] = local_e4;
    }
    FUN_0003fe04(local_b8[0],local_b8[0] >> 0x1f);
  }
  return 0;
}
