// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02de9cce、FUN_ram_02d1b4fc、FUN_ram_02deee26、FUN_ram_02ded19a、FUN_ram_02dea7a0，使用字符串 "retVal:%d "，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02df86e0
// 地址：0x2df86e0
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02df86e0(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;

  *(undefined4 *)(param_1 + 0x138) = param_2;
  *(undefined4 *)(param_1 + 0x13c) = param_3;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  FUN_ram_02de9cce(param_1,0);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  iVar3 = FUN_ram_02d1b4fc(0x10000);
  *(int *)(param_1 + 0x148) = iVar3;
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  iVar3 = FUN_ram_02deee26(param_1);
  if (iVar3 == 2) {
    return 0xffffffdb;
  }
  iVar3 = FUN_ram_02ded19a(param_1);
  if (iVar3 != 1) {
    return 0xffffffdb;
  }
  if ((((((*(uint *)(param_1 + 0x9bc) == 0) && (*(int *)(param_1 + 0x9b8) == 0)) ||
        (7 < *(uint *)(param_1 + 0x9c8))) ||
       ((2 < *(uint *)(param_1 + 0x9b8) || (2 < *(uint *)(param_1 + 0x9bc))))) ||
      (2 < *(uint *)(param_1 + 0x9c4))) || (2 < *(uint *)(param_1 + 0x9c0))) {
    return 0xfffffff3;
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  iVar3 = FUN_ram_02deee26(param_1);
  if (iVar3 == 2) {
    return 0xffffffdb;
  }
  iVar7 = *(int *)(param_1 + 0x9c0);
  iVar3 = *(int *)(param_1 + 0x9c4);
  uVar4 = *(int *)(param_1 + 0x9bc) + *(int *)(param_1 + 0x9b8) + iVar7 + iVar3 +
          *(int *)(param_1 + 0x9c8);
  *(uint *)(param_1 + 0x9cc) = uVar4;
  if (10 < uVar4) {
    return 0xfffffff3;
  }
  *(int *)(param_1 + 100) = iVar3 + iVar7;
  *(undefined4 *)(param_1 + 0x450) = 0xf;
  *(undefined4 *)(param_1 + 0x454) = 0xf;
  *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x9b8);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x9bc);
  *(undefined4 *)(param_1 + 0x9f0) = 0;
  *(undefined4 *)(param_1 + 0x9f4) = 0;
  *(undefined4 *)(param_1 + 0x9f8) = 0;
  *(undefined4 *)(param_1 + 0x9fc) = 0;
  *(undefined4 *)(param_1 + 0xa00) = 0;
  if ((iVar7 != 0) || (iVar3 != 0)) {
    *(undefined4 *)(param_1 + 0x144) = 2;
  }
  iVar3 = FUN_ram_02dea7a0(param_1);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  FUN_ram_02de9cce(param_1,10);
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x9b8); uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2a8) + uVar4 * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar3;
    FUN_ram_02d10b6c(iVar3,0,0x5e8);
    iVar3 = *(int *)(param_1 + 0x990);
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0x4c) * 4 + 4) = 0;
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0xe2) * 4 + 4) = 0;
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x9bc); uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2ac) + uVar4 * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar3;
    FUN_ram_02d10b6c(iVar3,0,0x5e8);
    iVar3 = *(int *)(param_1 + 0x994);
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0x4c) * 4) = 0;
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0xe2) * 4) = 0;
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x9c0); uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2b0) + uVar4 * 0x608;
    *(int *)(param_1 + 0x998) = iVar3;
    FUN_ram_02d10b6c(iVar3,0,0x608);
    iVar3 = *(int *)(param_1 + 0x998);
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0x54) * 4 + 4) = 0;
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0xea) * 4 + 4) = 0;
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x9c4); uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2b4) + uVar4 * 0x5c0;
    *(int *)(param_1 + 0x99c) = iVar3;
    FUN_ram_02d10b6c(iVar3,0,0x5c0);
    iVar3 = *(int *)(param_1 + 0x99c);
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0x42) * 4) = 0;
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0xd8) * 4) = 0;
  }
  for (uVar4 = 0; uVar4 < *(uint *)(param_1 + 0x9c8); uVar4 = uVar4 + 1) {
    iVar3 = *(int *)(param_1 + 0x2b8) + uVar4 * 0x5a8;
    *(int *)(param_1 + 0x9a0) = iVar3;
    FUN_ram_02d10b6c(iVar3,0,0x5a8);
    iVar3 = *(int *)(param_1 + 0x9a0);
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0x3c) * 4 + 4) = 0;
    *(undefined4 *)(iVar3 + (*(byte *)(param_1 + 0x43a) + 0xd2) * 4 + 4) = 0;
  }
  iVar3 = FUN_ram_02dea526(param_1);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x290),0,0x198);
  uVar4 = 0;
  while( true ) {
    if (((*(uint *)(param_1 + 0x82c) <= *(uint *)(param_1 + 0x834)) &&
        ((*(uint *)(param_1 + 0x82c) != *(uint *)(param_1 + 0x834) ||
         (*(uint *)(param_1 + 0x828) <= *(uint *)(param_1 + 0x830))))) ||
       (iVar3 = (**(code **)(param_1 + 0xcc))
                          (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc)), iVar3 != 0))
    break;
    uVar6 = FUN_ram_02dee8f4(param_1);
    if (uVar6 != 1) {
      uVar4 = uVar4 + 1;
      if (10 < uVar4) {
        return 0xffffffdb;
      }
      if (uVar6 - 7 < 2) {
        return 0xffffffdb;
      }
      if (uVar6 == 2) {
        return 0xffffffdb;
      }
      if ((uVar6 & 0xfffffffb) == 0x11) {
        return 0xffffffdb;
      }
      if (uVar6 - 0x12 < 3) {
        return 0xfffffff3;
      }
      if (uVar6 == 0x19) break;
    }
    FUN_ram_02deed88(param_1);
  }
  FUN_ram_02debc0c(param_1);
  iVar3 = FUN_ram_02deb26e(param_1);
  if (iVar3 != 0) {
    return 0xffffffdb;
  }
  uVar4 = *(uint *)(param_1 + 0x6b8);
  if ((uVar4 & 1) == 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffd;
  }
  if ((uVar4 & 2) == 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
  }
  if ((uVar4 >> 0x18 & 1) == 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffb;
  }
  if ((uVar4 >> 0x19 & 1) == 0) {
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xffffffef;
  }
  *(undefined4 *)(param_1 + 0x9dc) = 0;
  *(undefined4 *)(param_1 + 0x9e0) = 0;
  *(undefined4 *)(param_1 + 0x9e4) = 0;
  *(undefined4 *)(param_1 + 0x9e8) = 0;
  *(undefined4 *)(param_1 + 0x9ec) = 0;
  FUN_ram_02de9cce(param_1,0x14);
  iVar3 = FUN_ram_02dea9da(param_1);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  iVar3 = FUN_ram_02df0b8a(param_1);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  if (((*(uint *)(param_1 + 0x6b8) & 1) != 0) &&
     (iVar3 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8,
     *(int *)(param_1 + 0x990) = iVar3, *(int *)(iVar3 + 0x38) == 0)) {
    iVar3 = FUN_ram_02deaf3a(param_1,4);
    if (iVar3 == 0) {
      return 0xffffffdb;
    }
    iVar3 = FUN_ram_02defc56(param_1);
    if (iVar3 == 2) {
      return 0xffffffdb;
    }
  }
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    uVar8 = 0;
  }
  else if (*(uint *)(param_1 + 0x9b8) < 2) {
    uVar8 = 0;
  }
  else {
    uVar8 = *(undefined4 *)(param_1 + 0x9dc);
    *(int *)(param_1 + 0x990) = *(int *)(param_1 + 0x2a8) + 0x5e8;
    iVar3 = *(int *)(*(int *)(param_1 + 0x2a8) + 0x620);
    *(undefined4 *)(param_1 + 0x9f0) = 1;
    *(undefined4 *)(param_1 + 0x9dc) = 1;
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02deb06e(param_1,4);
      if (iVar3 == 0) {
        return 0xffffffdb;
      }
      iVar3 = FUN_ram_02defd10(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
    }
    *(undefined4 *)(param_1 + 0x9dc) = uVar8;
    *(undefined4 *)(param_1 + 0x9f0) = 0;
  }
  if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
    iVar3 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
    *(int *)(param_1 + 0x994) = iVar3;
    if (*(int *)(iVar3 + 0x38) == 0) {
      iVar3 = FUN_ram_02deafd4(param_1,4);
      if (iVar3 == 0) {
        return 0xffffffdb;
      }
      iVar3 = FUN_ram_02defcae(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
    }
    iVar3 = FUN_ram_02deb716(param_1,*(undefined4 *)(param_1 + 0x9f4));
    if ((((iVar3 == 1) && (iVar3 = *(int *)(param_1 + 0x994), *(int *)(iVar3 + 0x38) != 0)) &&
        (*(int *)(iVar3 + 0x1c) != 0)) && (*(int *)(iVar3 + 0x10) != 0)) {
      *(uint *)(iVar3 + 0x38) = (uint)(*(int *)(iVar3 + 0x1c) * *(int *)(iVar3 + 0x10)) >> 3;
    }
  }
  if (((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) && (1 < *(uint *)(param_1 + 0x9bc))) {
    *(undefined4 *)(param_1 + 0x9f4) = 1;
    uVar8 = *(undefined4 *)(param_1 + 0x9e0);
    *(undefined4 *)(param_1 + 0x9e0) = 1;
    *(int *)(param_1 + 0x994) = *(int *)(param_1 + 0x2ac) + 0x5e8;
    if (*(int *)(*(int *)(param_1 + 0x2ac) + 0x620) == 0) {
      iVar3 = FUN_ram_02deb0e8(param_1,4);
      if (iVar3 == 0) {
        return 0xffffffdb;
      }
      iVar3 = FUN_ram_02defd68(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
    }
    iVar3 = FUN_ram_02deb716(param_1,*(undefined4 *)(param_1 + 0x9f4));
    if (((iVar3 == 1) && (iVar3 = *(int *)(param_1 + 0x994), *(int *)(iVar3 + 0x38) != 0)) &&
       ((*(int *)(iVar3 + 0x1c) != 0 && (*(int *)(iVar3 + 0x10) != 0)))) {
      *(uint *)(iVar3 + 0x38) = (uint)(*(int *)(iVar3 + 0x1c) * *(int *)(iVar3 + 0x10)) >> 3;
    }
    *(undefined4 *)(param_1 + 0x9e0) = uVar8;
    *(undefined4 *)(param_1 + 0x9f4) = 0;
  }
  iVar3 = FUN_ram_02dea548(param_1);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  if ((*(int *)(param_1 + 0x9c0) != 0) && (iVar3 = FUN_ram_02dea588(param_1), iVar3 == 0)) {
    return 0xffffffdb;
  }
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  iVar3 = FUN_ram_02def320(param_1,0,0x80000);
  if (iVar3 == 0) {
    return 0xffffffdb;
  }
  iVar3 = FUN_ram_02df28e2(param_1);
  if (iVar3 == 2) {
    return 0xffffffdb;
  }
  FUN_ram_02de9cce(param_1,0x1e);
  iVar3 = FUN_ram_02df0812(param_1);
  if (iVar3 == 2) {
    return 0xffffffdb;
  }
  iVar3 = FUN_ram_02df08bc(param_1);
  if (iVar3 == 2) {
    return 0xffffffdb;
  }
  bVar1 = **(byte **)(param_1 + 0x80);
  if (((bVar1 & 7) == 0) || (uVar4 = bVar1 & 0x18, (bVar1 & 0x18) != 0)) {
    FUN_ram_02dea4a4(param_1);
    if (*(uint *)(param_1 + 0x6ac) < 2) {
      bVar2 = false;
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_ram_02df06a2(param_1,&local_40);
      FUN_ram_02deaa98(param_1);
      FUN_ram_02dead2c(param_1);
      if (uVar4 == 2) {
        return 0xffffffdb;
      }
      if (((uVar4 == 1) && (local_40 == 0)) &&
         (FUN_ram_02e6869e("retVal:%d\n",1), *(int *)(param_1 + 0x9b8) != 0)) {
        iVar3 = *(int *)(param_1 + 0x2d0);
        *(int *)(param_1 + 0x2e0) = iVar3 + 1000000;
        *(int *)(param_1 + 0x2d8) = iVar3 + 1000000;
        *(int *)(param_1 + 0x2e4) = iVar3 + 2000000;
        *(undefined1 *)(param_1 + 0xaf0) = 1;
        *(int *)(param_1 + 0x2d4) = iVar3;
        (**(code **)(param_1 + 0xd0))(*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xd0));
        *(undefined4 *)(param_1 + 0xae8) = 1;
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      *(undefined4 *)(param_1 + 0x9c0) = 0;
      *(int *)(param_1 + 0x9cc) =
           *(int *)(param_1 + 0x9b8) + *(int *)(param_1 + 0x9bc) + *(int *)(param_1 + 0x9c8);
      *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) & 0xfcffffff;
      *(undefined4 *)(param_1 + 0x9c4) = 0;
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xffffffeb;
      iVar3 = FUN_ram_02def320(param_1,0,0x19000);
      if (iVar3 == 0) {
        return 0;
      }
      iVar3 = FUN_ram_02df28e2(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
      iVar3 = FUN_ram_02df0b8a(param_1);
      if (iVar3 == 0) {
        return 0xffffffdb;
      }
    }
    iVar3 = FUN_ram_02df4320(param_1);
    if (iVar3 == 2) {
      return 0xffffffdb;
    }
    if (iVar3 == 0x18) {
      return 0xffffffdb;
    }
    if (iVar3 == 0x11) {
      return 0xfffffff4;
    }
    if ((*(int *)(param_1 + 0xae8) == 1) && (!bVar2)) {
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xfffffeee;
    }
    FUN_ram_02deaa98(param_1);
    iVar3 = FUN_ram_02def320(param_1,2,0x80000);
    if (iVar3 == 0) {
      return 0xffffffdb;
    }
    iVar3 = FUN_ram_02df28e2(param_1);
    if (iVar3 == 2) {
      return 0xffffffdb;
    }
    if ((((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) &&
       ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0)) {
      local_40 = 0;
      local_38 = 0;
      local_3c = 0;
      local_34 = 0;
      uVar8 = *(undefined4 *)(param_1 + 0x9e0);
      *(undefined4 *)(param_1 + 0x9e0) = *(undefined4 *)(param_1 + 0x9f4);
      iVar3 = FUN_ram_02df00d8(param_1,0x10,0,&local_40);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
      if (local_3c < 0) {
        return 0xffffffdb;
      }
      iVar3 = FUN_ram_02df00d8(param_1,0x10,0,&local_50);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
      *(undefined4 *)(param_1 + 0x4dc) = local_48;
    }
    FUN_ram_02de9cce(param_1,0x46);
    if (((**(byte **)(param_1 + 0x80) >> 4 & 1) != 0) &&
       (iVar3 = FUN_ram_02df324e(param_1), iVar3 == 2)) {
      return 0xffffffdb;
    }
    if ((1 < *(uint *)(param_1 + 0x9bc)) && ((**(byte **)(param_1 + 0x80) >> 4 & 1) != 0)) {
      iVar3 = FUN_ram_02df28e2(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
      *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x418);
      *(undefined4 *)(param_1 + 0x9f4) = 1;
      *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x41c);
      if ((((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) &&
         ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0)) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
        local_34 = 0;
        uVar8 = *(undefined4 *)(param_1 + 0x9e0);
        *(undefined4 *)(param_1 + 0x9e0) = 1;
        iVar3 = FUN_ram_02df00d8(param_1,0x10,0,&local_40);
        if (iVar3 == 2) {
          return 0xffffffdb;
        }
        if (local_3c < 0) {
          return 0xffffffdb;
        }
        iVar3 = FUN_ram_02df00d8(param_1,0x10,0,&local_50);
        if (iVar3 == 2) {
          return 0xffffffdb;
        }
        *(undefined4 *)(param_1 + 0x4dc) = local_48;
      }
      *(undefined4 *)(param_1 + 0x388) = 0;
      *(undefined4 *)(param_1 + 0x470) = 0;
      *(undefined4 *)(param_1 + 0x478) = 0;
      *(undefined4 *)(param_1 + 0x480) = 0;
      *(undefined4 *)(param_1 + 0x490) = 0;
      *(undefined4 *)(param_1 + 0x498) = 0;
      *(undefined4 *)(param_1 + 0x4a0) = 0;
      *(undefined4 *)(param_1 + 0x4b0) = 0;
      *(undefined4 *)(param_1 + 0x4b8) = 0;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      *(undefined4 *)(param_1 + 0x370) = 0;
      *(undefined4 *)(param_1 + 0x38c) = 0;
      *(undefined4 *)(param_1 + 0x414) = 0;
      *(undefined4 *)(param_1 + 0x464) = 0;
      *(undefined4 *)(param_1 + 0x468) = 0;
      *(undefined4 *)(param_1 + 0x474) = 0;
      *(undefined4 *)(param_1 + 0x47c) = 0;
      *(undefined4 *)(param_1 + 0x484) = 0;
      *(undefined4 *)(param_1 + 0x488) = 0;
      *(undefined4 *)(param_1 + 0x48c) = 0;
      *(undefined4 *)(param_1 + 0x494) = 0;
      *(undefined4 *)(param_1 + 0x49c) = 0;
      *(undefined4 *)(param_1 + 0x4a4) = 0;
      *(undefined4 *)(param_1 + 0x4a8) = 0;
      *(undefined4 *)(param_1 + 0x4b4) = 0;
      *(undefined4 *)(param_1 + 0x4bc) = 0;
      *(undefined4 *)(param_1 + 0x4c0) = 0;
      *(undefined4 *)(param_1 + 0x4cc) = 0;
      iVar3 = FUN_ram_02df324e(param_1);
      if (iVar3 == 2) {
        return 0xffffffdb;
      }
      *(undefined4 *)(param_1 + 0x9f4) = 0;
      *(undefined4 *)(param_1 + 0x418) = *(undefined4 *)(param_1 + 0x410);
      *(undefined4 *)(param_1 + 0x41c) = *(undefined4 *)(param_1 + 0x414);
      *(undefined4 *)(param_1 + 0x410) = *(undefined4 *)(param_1 + 0x420);
      *(undefined4 *)(param_1 + 0x414) = *(undefined4 *)(param_1 + 0x424);
    }
    *(undefined4 *)(param_1 + 0x9e0) = uVar8;
    if ((((*(uint *)(param_1 + 0x6b8) & 1) != 0) &&
        (iVar3 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9f0) * 0x5e8,
        *(int *)(param_1 + 0x990) = iVar3, *(int *)(iVar3 + 0x38) == 0)) &&
       (iVar3 = FUN_ram_02defc56(param_1), iVar3 == 2)) {
      return 0xffffffdb;
    }
    if ((((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) &&
        (iVar3 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8,
        *(int *)(param_1 + 0x994) = iVar3, *(int *)(iVar3 + 0x38) == 0)) &&
       (iVar3 = FUN_ram_02defcae(param_1), iVar3 == 2)) {
      return 0xffffffdb;
    }
    FUN_ram_02de9cce(param_1,0x5a);
    iVar7 = *(int *)(param_1 + 0x158);
    uVar6 = *(uint *)(param_1 + 0x168);
    iVar3 = *(int *)(param_1 + 0x15c);
    *(int *)(param_1 + 0x388) = iVar7;
    *(int *)(param_1 + 0x18) = iVar7;
    *(int *)(param_1 + 0x170) = iVar7;
    *(int *)(param_1 + 0x38c) = iVar3;
    *(int *)(param_1 + 0x1c) = iVar3;
    *(int *)(param_1 + 0x174) = iVar3;
    *(uint *)(param_1 + 0x160) = uVar6 - iVar7;
    *(uint *)(param_1 + 0x164) = (*(int *)(param_1 + 0x16c) - iVar3) - (uint)(uVar6 < uVar6 - iVar7)
    ;
    *(uint *)(param_1 + 0x20) = uVar6;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x16c);
  }
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x9b8);
  if ((*(uint *)(param_1 + 0x58) >> 1 & 1) != 0) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 2;
    iVar3 = FUN_ram_02df0e72(param_1);
    if (iVar3 == 1) {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x20;
    }
    else {
      if (iVar3 != 0x17) {
        return 0xffffffdb;
      }
      uVar4 = 0xfffffff3;
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffd;
    }
  }
  if (((*(uint *)(param_1 + 0x58) & 1) != 0) && ((*(uint *)(param_1 + 0x4c) & 0x4000) == 0)) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
    iVar3 = FUN_ram_02df3d34(param_1,*(undefined4 *)(param_1 + 0x68));
    if (iVar3 == 1) {
      *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x10;
    }
    else {
      if (iVar3 != 0x16) {
        return 0xffffffdb;
      }
      *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    }
  }
  *(undefined4 *)(param_1 + 0x470) = 0;
  *(undefined4 *)(param_1 + 0x478) = 0;
  *(undefined4 *)(param_1 + 0x480) = 0;
  *(undefined4 *)(param_1 + 0x490) = 0;
  *(undefined4 *)(param_1 + 0x498) = 0;
  *(undefined4 *)(param_1 + 0x4a0) = 0;
  *(undefined4 *)(param_1 + 0x464) = 0;
  *(undefined4 *)(param_1 + 0x468) = 0;
  *(undefined4 *)(param_1 + 0x474) = 0;
  *(undefined4 *)(param_1 + 0x47c) = 0;
  *(undefined4 *)(param_1 + 0x484) = 0;
  *(undefined4 *)(param_1 + 0x488) = 0;
  *(undefined4 *)(param_1 + 0x48c) = 0;
  *(undefined4 *)(param_1 + 0x494) = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  *(undefined4 *)(param_1 + 0x4a4) = 0;
  if ((*(uint *)(param_1 + 0x4c) & 0x30) == 0) {
    uVar4 = 0xfffffff3;
  }
  *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  uVar6 = *(uint *)(param_1 + 0x58);
  if (((uVar6 & 0x14) != 0) && ((**(byte **)(param_1 + 0x80) >> 2 & 1) != 0)) {
    *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x44;
    if ((uVar6 & 4) == 0) {
      if ((uVar6 >> 4 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x450) = 2;
        *(undefined4 *)(param_1 + 0x454) = 2;
        *(undefined4 *)(param_1 + 0x84) = 0;
        FUN_ram_02e17bd8();
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x450) = 1;
      *(undefined4 *)(param_1 + 0x454) = 1;
      *(undefined4 *)(param_1 + 0x84) = 2;
      FUN_ram_02e6869e("+++++++++++++++++++++++++++++++++++++++++++\n");
      puVar5 = (undefined4 *)(*(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9f8) * 0x608);
      *(undefined4 **)(param_1 + 0x998) = puVar5;
      uVar8 = *puVar5;
      *(undefined4 *)(param_1 + 0xa4) = puVar5[1];
      *(undefined4 *)(param_1 + 0xa0) = uVar8;
    }
    *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(param_1 + 0x70);
  }
  if (((*(uint *)(param_1 + 0x4c) & 0x30) == 0x10) &&
     (*(undefined4 *)(param_1 + 0x24c) = 1, *(char *)(param_1 + 0x274) != '\0')) {
    *(undefined4 *)(param_1 + 0x4c) = 0x200;
    uVar4 = 0xfffffff3;
  }
  FUN_ram_02de9cce(param_1,99);
  uVar6 = *(uint *)(param_1 + 0xa54);
  if (*(uint *)(param_1 + 0xa54) < *(uint *)(param_1 + 0xa50)) {
    uVar6 = *(uint *)(param_1 + 0xa50);
  }
  *(uint *)(param_1 + 0xa4c) = uVar6;
  *(undefined4 *)(param_1 + 0x244) = 0;
  uVar6 = *(uint *)(param_1 + 0xc);
  if ((uVar6 < *(uint *)(param_1 + 0x24)) ||
     ((*(uint *)(param_1 + 0x24) == uVar6 && (*(uint *)(param_1 + 8) < *(uint *)(param_1 + 0x20)))))
  {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 8);
    *(uint *)(param_1 + 0x24) = uVar6;
  }
  FUN_ram_02de9c98(param_1);
  FUN_ram_02de9cce(param_1,100);
  return uVar4;
}
