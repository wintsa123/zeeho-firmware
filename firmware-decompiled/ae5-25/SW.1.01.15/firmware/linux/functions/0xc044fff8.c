// 功能：读取 futex_key。
// 名称：get_futex_key
// 地址：0xc044fff8
// 组件：Linux
// 反编译器：Ghidra 12.2

int get_futex_key(uint param_1,uint param_2,uint *param_3,byte param_4)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 auStack_38 [4];
  uint uStack_34;
  uint *apuStack_2c [2];

  uStack_34 = *(uint *)(*(int *)(((uint)auStack_38 & 0xffffe000) + 0xc) + 0x178);
  param_3[2] = param_1 & 0xfff;
  if ((param_1 & 3) != 0) {
    return -0x16;
  }
  uVar6 = *(uint *)(((uint)auStack_38 & 0xffffe000) + 8);
  uVar10 = param_1 - (param_1 & 0xfff);
  uVar4 = param_1 + 4;
  uVar5 = uVar4;
  if (param_1 < 0xfffffffc) {
    uVar5 = (uVar4 - uVar6) - 1;
  }
  if (param_1 < 0xfffffffc && uVar4 <= uVar6) {
    uVar6 = 0;
  }
  if (uVar6 != 0) {
    return -0xe;
  }
  if (param_2 == 0) {
    *param_3 = uVar10;
    param_3[1] = uStack_34;
    get_futex_key_refs(param_3,uVar5);
    return 0;
  }
  uVar5 = 0;
  do {
    while( true ) {
      iVar2 = get_user_pages_fast(uVar10,1,1,apuStack_2c);
      if (((param_4 ^ 1) & 1 & iVar2 == -0xe) != 0) {
        iVar2 = get_user_pages_fast(uVar10,1,0,apuStack_2c);
        uVar5 = param_2;
      }
      if (iVar2 < 0) {
        return iVar2;
      }
      if ((int)(apuStack_2c[0][5] << 0x1f) < 0) {
        puVar7 = (uint *)(apuStack_2c[0][5] - 1);
      }
      else {
        puVar7 = apuStack_2c[0];
      }
      puVar9 = (uint *)puVar7[1];
      uVar4 = puVar7[5];
      if (puVar9 != (uint *)0x0) break;
      if ((int)(uVar4 << 0x1f) < 0) {
        puVar9 = (uint *)(uVar4 - 1);
      }
      else {
        puVar9 = puVar7;
      }
      disableIRQinterrupts();
      uVar4 = *puVar9;
      *puVar9 = uVar4 | 1;
      apuStack_2c[0] = puVar7;
      if ((int)(uVar4 << 0x1f) < 0) {
        __lock_page(puVar7);
      }
      uVar4 = param_2;
      if (-1 < (int)(*apuStack_2c[0] << 0x10)) {
        uVar4 = (uint)(apuStack_2c[0][1] != 0);
      }
      unlock_page();
      puVar7 = apuStack_2c[0];
      if ((int)(apuStack_2c[0][5] << 0x1f) < 0) {
        puVar7 = (uint *)(apuStack_2c[0][5] - 1);
      }
      puVar7 = puVar7 + 4;
      HintPreloadData(puVar7);
      do {
        ExclusiveAccess(puVar7);
        uVar6 = *puVar7;
        bVar1 = (bool)hasExclusiveAccess(puVar7);
      } while (!bVar1);
      *puVar7 = uVar6 - 1;
      if (uVar6 - 1 == 0) {
        __put_page();
        if (uVar4 == 0) {
          return -0xe;
        }
      }
      else if (uVar4 == 0) {
        return -0xe;
      }
    }
    if ((int)(uVar4 << 0x1f) < 0) {
      puVar8 = (uint *)(uVar4 - 1);
    }
    else {
      puVar8 = puVar7;
    }
    if ((puVar8[1] & 1) != 0) {
      iVar2 = -0xe;
      apuStack_2c[0] = puVar7;
      if (uVar5 == 0) {
        *param_3 = uVar10;
        param_3[1] = uStack_34;
        param_3[2] = param_3[2] | 2;
        get_futex_key_refs(param_3);
        iVar2 = 0;
      }
LAB_c045011a:
      puVar7 = apuStack_2c[0];
      if ((int)(apuStack_2c[0][5] << 0x1f) < 0) {
        puVar7 = (uint *)(apuStack_2c[0][5] - 1);
      }
      puVar9 = puVar7 + 4;
      HintPreloadData(puVar9);
      do {
        ExclusiveAccess(puVar9);
        uVar5 = *puVar9;
        bVar1 = (bool)hasExclusiveAccess(puVar9);
      } while (!bVar1);
      *puVar9 = uVar5 - 1;
      if (uVar5 - 1 == 0) {
        __put_page(puVar7);
        return iVar2;
      }
      return iVar2;
    }
    if ((puVar9 == (uint *)puVar7[1]) && (uVar4 = *puVar9, uVar4 != 0)) {
      piVar3 = (int *)(uVar4 + 0xb0);
      HintPreloadData(piVar3);
      do {
        ExclusiveAccess(piVar3);
        iVar2 = *piVar3;
        if (iVar2 == 0) goto LAB_c04500f2;
        bVar1 = (bool)hasExclusiveAccess(piVar3);
      } while (!bVar1);
      *piVar3 = iVar2 + 1;
LAB_c04500f2:
      if (iVar2 != 0) {
        if (*(uint **)(uVar4 + 0x20) == puVar9) {
          param_3[1] = uVar4;
          param_3[2] = param_3[2] | 1;
          *param_3 = apuStack_2c[0][2];
          iVar2 = 0;
          apuStack_2c[0] = puVar7;
        }
        else {
          apuStack_2c[0] = puVar7;
          if (DAT_c083473b == '\0') {
            DAT_c083473b = '\x01';
            uStack_34 = uVar4;
            warn_slowpath_null("kernel/futex.c",0x2ae);
            uVar4 = uStack_34;
          }
          iVar2 = -0xe;
          iput(uVar4);
        }
        goto LAB_c045011a;
      }
    }
    puVar9 = puVar7;
    if ((int)(puVar7[5] << 0x1f) < 0) {
      puVar9 = (uint *)(puVar7[5] - 1);
    }
    puVar9 = puVar9 + 4;
    HintPreloadData(puVar9);
    do {
      ExclusiveAccess(puVar9);
      uVar4 = *puVar9;
      bVar1 = (bool)hasExclusiveAccess(puVar9);
    } while (!bVar1);
    *puVar9 = uVar4 - 1;
    apuStack_2c[0] = puVar7;
    if (uVar4 - 1 == 0) {
      __put_page();
    }
  } while( true );
}
