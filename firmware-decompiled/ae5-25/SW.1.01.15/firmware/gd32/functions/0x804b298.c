// 功能：功能未能确认；函数体调用了 FUN_0804b12c、FUN_0804b1e0。
// 名称：FUN_0804b298
// 地址：0x804b298
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0804b44a) */

int FUN_0804b298(undefined4 *param_1,int *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte *pbVar4;
  int unaff_r6;
  byte *pbVar5;
  int *local_8c;
  uint local_88;
  int local_84;
  undefined4 uStack_80;
  int local_7c;
  int local_74;
  byte local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  undefined1 local_45;
  undefined4 local_30;

  if (((int)((uint)*(ushort *)(param_2 + 3) << 0x18) < 0) && (param_2[4] == 0)) {
    iVar1 = FUN_0804b12c(param_1,0x40);
    *param_2 = iVar1;
    param_2[4] = iVar1;
    if (iVar1 == 0) {
      *param_1 = 0xc;
      return -1;
    }
    param_2[5] = 0x40;
  }
  local_74 = 0;
  local_6f = 0x20;
  local_6e = 0x30;
  local_8c = param_4;
  do {
    pbVar5 = param_3;
    do {
      pbVar4 = pbVar5;
      if (*pbVar4 == 0) break;
      pbVar5 = pbVar4 + 1;
    } while (*pbVar4 != 0x25);
    iVar1 = (int)pbVar4 - (int)param_3;
    if (iVar1 != 0) {
      iVar2 = FUN_0804b1e0(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_0804b460:
        if ((int)((uint)*(ushort *)(param_2 + 3) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_0804b460;
    local_84 = -1;
    uStack_80 = 0;
    local_88 = 0;
    local_7c = 0;
    local_45 = 0;
    local_30 = 0;
    pbVar5 = pbVar4 + 1;
    while( true ) {
      pbVar4 = pbVar5 + 1;
      iVar1 = FUN_08011210("#-0+ ",*pbVar5,5);
      if (iVar1 == 0) break;
      local_88 = 1 << (iVar1 + 0xf7fa474cU & 0xff) | local_88;
      pbVar5 = pbVar4;
    }
    if ((int)(local_88 << 0x1b) < 0) {
      local_45 = 0x20;
    }
    if ((int)(local_88 << 0x1c) < 0) {
      local_45 = 0x2b;
    }
    if (*pbVar5 == 0x2a) {
      local_7c = *local_8c;
      if (local_7c < 0) {
        local_7c = -local_7c;
        local_88 = local_88 | 2;
        local_8c = local_8c + 1;
      }
      else {
        local_8c = local_8c + 1;
      }
    }
    else {
      bVar3 = false;
      iVar1 = local_7c;
      pbVar4 = pbVar5;
      while( true ) {
        if (9 < *pbVar4 - 0x30) break;
        iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
        bVar3 = true;
        pbVar4 = pbVar4 + 1;
      }
      if (bVar3) {
        local_7c = iVar1;
      }
    }
    if (*pbVar4 == 0x2e) {
      if (pbVar4[1] == 0x2a) {
        local_84 = *local_8c;
        if (local_84 < 0) {
          local_84 = -1;
        }
        pbVar4 = pbVar4 + 2;
        local_8c = local_8c + 1;
      }
      else {
        bVar3 = false;
        local_84 = 0;
        iVar1 = 0;
        while( true ) {
          pbVar4 = pbVar4 + 1;
          if (9 < *pbVar4 - 0x30) break;
          iVar1 = iVar1 * 10 + (*pbVar4 - 0x30);
          bVar3 = true;
        }
        if (bVar3) {
          local_84 = iVar1;
        }
      }
    }
    iVar1 = FUN_08011210(&DAT_0805b8ba,*pbVar4,3);
    if (iVar1 != 0) {
      local_88 = local_88 | 0x40 << (iVar1 + 0xf7fa4746U & 0xff);
      pbVar4 = pbVar4 + 1;
    }
    param_3 = pbVar4 + 1;
    local_70 = *pbVar4;
    iVar1 = FUN_08011210("efgEFG",local_70,6);
    if (iVar1 == 0) {
      unaff_r6 = FUN_0804bbc8(param_1,&local_88,param_2,0x804b1e1,&local_8c);
      if (unaff_r6 == -1) goto LAB_0804b460;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r6;
  } while( true );
}
