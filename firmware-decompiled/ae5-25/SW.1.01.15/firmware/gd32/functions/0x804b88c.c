// 功能：功能未能确认；引用 0x0805b924、0x0805b944；检查 (param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)。
// 名称：FUN_0804b88c
// 地址：0x804b88c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0804ba84) */

int FUN_0804b88c(int param_1,undefined *param_2,byte *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  byte *pbVar4;
  int unaff_r7;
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

  if ((param_1 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_0804c67c();
  }
  if (param_2 == &DAT_0805b924) {
    param_2 = *(undefined **)(param_1 + 4);
  }
  else if (param_2 == &DAT_0805b944) {
    param_2 = *(undefined **)(param_1 + 8);
  }
  else if (param_2 == &DAT_0805b904) {
    param_2 = *(undefined **)(param_1 + 0xc);
  }
  if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
     (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
    FUN_0804c7b8(*(undefined4 *)(param_2 + 0x58));
  }
  if (((-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x1c)) || (*(int *)(param_2 + 0x10) == 0)) &&
     (iVar1 = FUN_0804c364(param_1,param_2), iVar1 != 0)) {
    if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
       (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
      FUN_0804c7ba(*(undefined4 *)(param_2 + 0x58));
    }
    return -1;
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
      iVar2 = FUN_0804b866(param_1,param_2,param_3,iVar1);
      if (iVar2 == -1) {
LAB_0804ba9a:
        if ((-1 < *(int *)(param_2 + 100) << 0x1f) &&
           (-1 < (int)((uint)*(ushort *)(param_2 + 0xc) << 0x16))) {
          FUN_0804c7ba(*(undefined4 *)(param_2 + 0x58));
        }
        if ((int)((uint)*(ushort *)(param_2 + 0xc) << 0x19) < 0) {
          return -1;
        }
        return local_74;
      }
      local_74 = local_74 + iVar1;
    }
    if (*pbVar4 == 0) goto LAB_0804ba9a;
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
      unaff_r7 = FUN_0804bbc8(param_1,&local_88,param_2,0x804b867,&local_8c);
      if (unaff_r7 == -1) goto LAB_0804ba9a;
    }
    else {
      local_8c = (int *)(((int)local_8c + 7U & 0xfffffff8) + 8);
    }
    local_74 = local_74 + unaff_r7;
  } while( true );
}
