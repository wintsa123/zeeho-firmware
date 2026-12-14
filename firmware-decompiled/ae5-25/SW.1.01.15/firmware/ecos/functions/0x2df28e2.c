// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02df00d8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02df28e2
// 地址：0x2df28e2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02df28e2(int param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int local_48 [6];

  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  if ((*(uint *)(param_1 + 0x6b8) & 1) == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x9dc);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9b8); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2a8) + uVar3 * 0x5e8;
      iVar2 = *(int *)(iVar1 + 0x3c);
      *(int *)(param_1 + 0x990) = iVar1;
      *(uint *)(param_1 + 0x9dc) = uVar3;
      if ((iVar2 == 0) || (*(int *)(iVar1 + 0x60) == 0)) {
        return 0xb;
      }
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x84) = 0;
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      *(undefined4 *)(iVar1 + 0x98) = 0;
      *(undefined4 *)(iVar1 + 0x9c) = 0;
      *(undefined4 *)(iVar1 + 0xa0) = 0;
      *(undefined4 *)(iVar1 + 0xa4) = 0;
      *(undefined4 *)(iVar1 + 0xa8) = 0;
      *(undefined4 *)(iVar1 + 0xac) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      if (*(int *)(iVar1 + 100) == 1) {
        iVar1 = FUN_ram_02df00d8(param_1,2,0,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        iVar2 = *(int *)(param_1 + 0x990);
        iVar1 = *(int *)(iVar2 + 0xb4);
      }
      else {
        iVar2 = FUN_ram_02df00d8(param_1,2,0,local_48);
        iVar1 = local_48[2];
        if (iVar2 == 2) {
          return 2;
        }
        iVar2 = FUN_ram_02df00d8(param_1,2,1,local_48);
        if (iVar2 == 2) {
          return 2;
        }
        iVar2 = *(int *)(param_1 + 0x990);
        iVar1 = (local_48[0] + -1) * iVar1;
      }
      *(int *)(iVar2 + 0x6c) = iVar1 + -1;
    }
  }
  *(undefined4 *)(param_1 + 0x9dc) = uVar4;
  uVar4 = 0;
  if ((*(uint *)(param_1 + 0x6b8) >> 1 & 1) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x9e0);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9bc); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2ac) + uVar3 * 0x5e8;
      iVar2 = *(int *)(iVar1 + 100);
      *(int *)(param_1 + 0x994) = iVar1;
      *(uint *)(param_1 + 0x9e0) = uVar3;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x84) = 0;
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      *(undefined4 *)(iVar1 + 0x90) = 0;
      *(undefined4 *)(iVar1 + 0x94) = 0;
      *(undefined4 *)(iVar1 + 0x98) = 0;
      *(undefined4 *)(iVar1 + 0x9c) = 0;
      *(undefined4 *)(iVar1 + 0xa0) = 0;
      *(undefined4 *)(iVar1 + 0xa4) = 0;
      *(undefined4 *)(iVar1 + 0xa8) = 0;
      *(undefined4 *)(iVar1 + 0xac) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      if (iVar2 == 1) {
        iVar1 = FUN_ram_02df00d8(param_1,0x12,0,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x994) + 0x6c) = *(int *)(*(int *)(param_1 + 0x994) + 0xb4) + -1
        ;
      }
      else {
        iVar2 = FUN_ram_02df00d8(param_1,0x12,0,local_48);
        iVar1 = local_48[2];
        if (iVar2 == 2) {
          return 2;
        }
        iVar2 = FUN_ram_02df00d8(param_1,0x12,1,local_48);
        if (iVar2 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x994) + 0x6c) = (local_48[0] + -1) * iVar1 + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x9e0) = uVar4;
  if ((*(uint *)(param_1 + 0x6b8) >> 0x18 & 1) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x9e4);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c0); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b0) + uVar3 * 0x608;
      iVar2 = *(int *)(iVar1 + 0x44);
      *(int *)(param_1 + 0x998) = iVar1;
      *(uint *)(param_1 + 0x9e4) = uVar3;
      *(undefined4 *)(iVar1 + 0x30) = 0;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x2c) = 0;
      *(undefined4 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x84) = 0;
      *(undefined4 *)(iVar1 + 0x88) = 0;
      *(undefined4 *)(iVar1 + 0x8c) = 0;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      if (iVar2 == 1) {
        iVar1 = FUN_ram_02df00d8(param_1,0x22,0,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x998) + 0x4c) = *(int *)(*(int *)(param_1 + 0x998) + 0x94) + -1
        ;
      }
      else {
        iVar2 = FUN_ram_02df00d8(param_1,0x22,0,local_48);
        iVar1 = local_48[2];
        if (iVar2 == 2) {
          return 2;
        }
        iVar2 = FUN_ram_02df00d8(param_1,0x22,1,local_48);
        if (iVar2 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x998) + 0x4c) = (local_48[0] + -1) * iVar1 + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x9e4) = uVar4;
  if ((*(uint *)(param_1 + 0x6b8) >> 0x19 & 1) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x9e8);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c4); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b4) + uVar3 * 0x5c0;
      iVar2 = *(int *)(iVar1 + 0x3c);
      *(int *)(param_1 + 0x99c) = iVar1;
      *(uint *)(param_1 + 0x9e8) = uVar3;
      *(undefined4 *)(iVar1 + 0x28) = 0;
      *(undefined4 *)(iVar1 + 0x20) = 0;
      *(undefined4 *)(iVar1 + 0x24) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      *(undefined4 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x78) = 0;
      *(undefined4 *)(iVar1 + 0x7c) = 0;
      *(undefined4 *)(iVar1 + 0x80) = 0;
      *(undefined4 *)(iVar1 + 0x84) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      if (iVar2 == 1) {
        iVar1 = FUN_ram_02df00d8(param_1,0x32,0,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x99c) + 0x44) = *(int *)(*(int *)(param_1 + 0x99c) + 0x8c) + -1
        ;
      }
      else {
        iVar2 = FUN_ram_02df00d8(param_1,0x32,0,local_48);
        iVar1 = local_48[2];
        if (iVar2 == 2) {
          return 2;
        }
        iVar2 = FUN_ram_02df00d8(param_1,0x32,0,local_48);
        if (iVar2 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x99c) + 0x44) = (local_48[0] + -1) * iVar1 + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x9e8) = uVar4;
  if ((*(uint *)(param_1 + 0x6b8) >> 0x17 & 1) != 0) {
    uVar4 = *(undefined4 *)(param_1 + 0x9ec);
    for (uVar3 = 0; uVar3 < *(uint *)(param_1 + 0x9c8); uVar3 = uVar3 + 1) {
      iVar1 = *(int *)(param_1 + 0x2b8) + uVar3 * 0x5a8;
      iVar2 = *(int *)(iVar1 + 0x2c);
      *(int *)(param_1 + 0x9a0) = iVar1;
      *(uint *)(param_1 + 0x9ec) = uVar3;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      *(undefined4 *)(iVar1 + 0x4c) = 0;
      *(undefined4 *)(iVar1 + 0x50) = 0;
      *(undefined4 *)(iVar1 + 0x54) = 0;
      *(undefined4 *)(iVar1 + 0x58) = 0;
      *(undefined4 *)(iVar1 + 0x5c) = 0;
      *(undefined4 *)(iVar1 + 0x60) = 0;
      *(undefined4 *)(iVar1 + 100) = 0;
      *(undefined4 *)(iVar1 + 0x68) = 0;
      *(undefined4 *)(iVar1 + 0x6c) = 0;
      *(undefined4 *)(iVar1 + 0x70) = 0;
      *(undefined4 *)(iVar1 + 0x74) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
      *(undefined4 *)(iVar1 + 0x38) = 0;
      if (iVar2 == 1) {
        iVar1 = FUN_ram_02df00d8(param_1,0x42,0,local_48);
        if (iVar1 == 2) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x9a0) + 0x34) = *(int *)(*(int *)(param_1 + 0x9a0) + 0x7c) + -1
        ;
      }
      else {
        iVar2 = FUN_ram_02df00d8(param_1,0x42,0,local_48);
        iVar1 = local_48[2];
        if ((iVar2 == 2) || (iVar2 = FUN_ram_02df00d8(param_1,0x42,1,local_48), iVar2 == 2)) {
          return 2;
        }
        *(int *)(*(int *)(param_1 + 0x9a0) + 0x34) = (local_48[0] + -1) * iVar1 + -1;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x9ec) = uVar4;
  return 1;
}
