// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6c108、FUN_ram_02d10b6c、FUN_ram_02e6c14e，操作全局量 LAB_ram_02debcbc、LAB_ram_02debe2c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_ram_02debc0c
// 地址：0x2debc0c
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02debc0c(int param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;

  iVar4 = *(int *)(param_1 + 0x290);
  uVar1 = *(uint *)(iVar4 + 0xc4);
  switch(*(undefined4 *)(iVar4 + 0xc0)) {
  case 1:
    if (uVar1 == 0x7e) {
      uVar1 = *(uint *)(param_1 + 0x6b8) | 0x400f8;
LAB_ram_02debcbc:
      *(uint *)(param_1 + 0x6b8) = uVar1;
    }
    else {
      if ((uVar1 & 2) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 8;
      }
      if ((uVar1 & 4) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x10;
      }
      if ((uVar1 & 0x40) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x40000;
      }
      if ((uVar1 & 0x10) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x40;
      }
      if ((uVar1 & 8) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x20;
      }
      if ((uVar1 >> 5 & 1) != 0) {
        uVar1 = *(uint *)(param_1 + 0x6b8) | 0x80;
        goto LAB_ram_02debcbc;
      }
    }
    iVar6 = *(int *)(param_1 + 0x2a8) + *(int *)(param_1 + 0x9dc) * 0x5e8;
    *(int *)(param_1 + 0x990) = iVar6;
    uVar9 = *(undefined4 *)(iVar4 + 0xc);
    *(undefined4 *)(iVar6 + 0xe0) = *(undefined4 *)(param_1 + 0x9d0);
    *(undefined4 *)(iVar6 + 8) = *(undefined4 *)(iVar4 + 4);
    uVar8 = *(undefined4 *)(iVar4 + 8);
    *(undefined4 *)(iVar6 + 0x18) = uVar9;
    uVar9 = *(undefined4 *)(iVar4 + 0x14);
    *(undefined4 *)(iVar6 + 0x10) = uVar8;
    *(undefined4 *)(iVar6 + 0xdc) = uVar9;
    uVar9 = *(undefined4 *)(iVar4 + 0xcc);
    uVar8 = *(undefined4 *)(iVar4 + 0xd0);
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(undefined4 *)(iVar6 + 0x28) = uVar9;
    *(undefined4 *)(iVar6 + 0x2c) = uVar8;
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x290) + iVar4;
      iVar6 = *(int *)(param_1 + 0x990) + iVar4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)(iVar6 + 0x30) = *(undefined1 *)(iVar5 + 0x10);
    } while (iVar4 != 4);
    iVar6 = *(int *)(param_1 + 0x290);
    iVar4 = *(int *)(param_1 + 0x990);
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar6 + 0x2c);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar6 + 0x40);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar6 + 0x44);
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar6 + 0x4c);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar6 + 0x9c);
    *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)(iVar6 + 0xa0);
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar6 + 0xa8);
    *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(iVar6 + 0xac);
    *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(iVar6 + 0xb0);
    puVar3 = (undefined4 *)(iVar4 + 0xf0);
    puVar11 = (undefined4 *)(iVar6 + 0x108);
    do {
      puVar10 = puVar11 + 4;
      *puVar3 = *puVar11;
      puVar3[-2] = puVar11[-2];
      puVar3 = puVar3 + 4;
      puVar11 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar6 + 0x158));
    *(int *)(param_1 + 0x9dc) = *(int *)(param_1 + 0x9dc) + 1;
    break;
  case 2:
    if (uVar1 == 0x7e) {
      uVar1 = *(uint *)(param_1 + 0x6b8) | 0x83e00;
LAB_ram_02debe2c:
      *(uint *)(param_1 + 0x6b8) = uVar1;
    }
    else {
      if ((uVar1 & 2) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x200;
      }
      if ((uVar1 & 4) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x400;
      }
      if ((uVar1 & 0x40) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x80000;
      }
      if ((uVar1 & 0x10) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x1000;
      }
      if ((uVar1 & 8) != 0) {
        *(uint *)(param_1 + 0x6b8) = *(uint *)(param_1 + 0x6b8) | 0x800;
      }
      if ((uVar1 >> 5 & 1) != 0) {
        uVar1 = *(uint *)(param_1 + 0x6b8) | 0x2000;
        goto LAB_ram_02debe2c;
      }
    }
    puVar2 = (undefined1 *)(*(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9e0) * 0x5e8);
    *(undefined1 **)(param_1 + 0x994) = puVar2;
    *puVar2 = *(undefined1 *)(iVar4 + 0xf8);
    iVar6 = *(int *)(param_1 + 0x290);
    iVar4 = *(int *)(param_1 + 0x994);
    iVar7 = *(int *)(iVar6 + 0xc);
    *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar6 + 4);
    uVar9 = *(undefined4 *)(iVar6 + 0xe0);
    *(undefined4 *)(iVar4 + 8) = *(undefined4 *)(iVar6 + 8);
    uVar8 = *(undefined4 *)(iVar6 + 0x14);
    *(int *)(iVar4 + 0xc) = iVar7;
    *(undefined4 *)(iVar4 + 0xd8) = uVar8;
    *(undefined4 *)(iVar4 + 0xdc) = *(undefined4 *)(param_1 + 0x9d0);
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar6 + 0xd8);
    iVar5 = *(int *)(iVar6 + 0xdc);
    *(undefined4 *)(iVar4 + 0x18) = uVar9;
    uVar8 = *(undefined4 *)(iVar6 + 0xe4);
    *(int *)(iVar4 + 0x14) = iVar5;
    *(undefined4 *)(iVar4 + 0x1c) = uVar8;
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar6 + 0xe8);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar6 + 0xec);
    uVar8 = *(undefined4 *)(iVar6 + 0xf4);
    *(undefined4 *)(iVar4 + 0x28) = *(undefined4 *)(iVar6 + 0xf0);
    *(undefined4 *)(iVar4 + 0x2c) = uVar8;
    if ((iVar7 == 0) && (iVar5 != 0)) {
      *(int *)(iVar4 + 0xc) = iVar5;
    }
    iVar4 = 0;
    do {
      iVar5 = *(int *)(param_1 + 0x290) + iVar4;
      iVar6 = *(int *)(param_1 + 0x994) + iVar4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)(iVar6 + 0x30) = *(undefined1 *)(iVar5 + 0x10);
    } while (iVar4 != 4);
    iVar6 = *(int *)(param_1 + 0x290);
    iVar4 = *(int *)(param_1 + 0x994);
    *(undefined4 *)(iVar4 + 0x5e0) = *(undefined4 *)(iVar6 + 200);
    *(undefined4 *)(iVar4 + 0x40) = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar6 + 0x2c);
    *(undefined4 *)(iVar4 + 0x58) = *(undefined4 *)(iVar6 + 0x40);
    *(undefined4 *)(iVar4 + 0x5c) = *(undefined4 *)(iVar6 + 0x44);
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(iVar6 + 0x4c);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(iVar4 + 0xb4) = *(undefined4 *)(iVar6 + 0x9c);
    *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)(iVar6 + 0xa0);
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(iVar6 + 0xa8);
    *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(iVar6 + 0xac);
    *(undefined4 *)(iVar4 + 200) = *(undefined4 *)(iVar6 + 0xb0);
    puVar3 = (undefined4 *)(iVar4 + 0xec);
    puVar11 = (undefined4 *)(iVar6 + 0x108);
    do {
      puVar10 = puVar11 + 4;
      *puVar3 = *puVar11;
      puVar3[-2] = puVar11[-2];
      puVar3 = puVar3 + 4;
      puVar11 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar6 + 0x158));
    *(int *)(param_1 + 0x9e0) = *(int *)(param_1 + 0x9e0) + 1;
    break;
  case 3:
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2b0) + *(int *)(param_1 + 0x9e4) * 0x608);
    uVar8 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 **)(param_1 + 0x998) = puVar3;
    puVar3[2] = uVar8;
    puVar3[3] = *(undefined4 *)(iVar4 + 8);
    puVar3[4] = *(undefined4 *)(iVar4 + 0xc);
    puVar3[0x2e] = *(undefined4 *)(iVar4 + 0x14);
    puVar3[0x2f] = *(undefined4 *)(param_1 + 0x9d0);
    uVar8 = *(undefined4 *)(iVar4 + 400);
    *puVar3 = *(undefined4 *)(iVar4 + 0x18c);
    puVar3[1] = uVar8;
    uVar8 = FUN_ram_02e6c108(puVar3 + 0x30);
    FUN_ram_02d10b6c(puVar3 + 0x30,0,uVar8);
    FUN_ram_02e6c14e(*(int *)(param_1 + 0x998) + 0xc0,*(undefined4 *)(param_1 + 0x290),3);
    iVar6 = *(int *)(param_1 + 0x290);
    iVar4 = *(int *)(param_1 + 0x998);
    *(undefined4 *)(iVar4 + 0x604) = *(undefined4 *)(iVar6 + 200);
    *(undefined4 *)(iVar4 + 0x20) = *(undefined4 *)(iVar6 + 0x28);
    *(undefined4 *)(iVar4 + 0x24) = *(undefined4 *)(iVar6 + 0x2c);
    *(undefined4 *)(iVar4 + 0x38) = *(undefined4 *)(iVar6 + 0x40);
    *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(iVar6 + 0x44);
    *(undefined4 *)(iVar4 + 0x44) = *(undefined4 *)(iVar6 + 0x4c);
    *(undefined4 *)(iVar4 + 0x48) = *(undefined4 *)(iVar6 + 0x50);
    *(undefined4 *)(iVar4 + 0x94) = *(undefined4 *)(iVar6 + 0x9c);
    *(undefined4 *)(iVar4 + 0x98) = *(undefined4 *)(iVar6 + 0xa0);
    *(undefined4 *)(iVar4 + 0x18) = *(undefined4 *)(iVar6 + 0x20);
    *(undefined4 *)(iVar4 + 0xa0) = *(undefined4 *)(iVar6 + 0xa8);
    *(undefined4 *)(iVar4 + 0xa4) = *(undefined4 *)(iVar6 + 0xac);
    *(undefined4 *)(iVar4 + 0xa8) = *(undefined4 *)(iVar6 + 0xb0);
    puVar3 = (undefined4 *)(iVar4 + 0xd0);
    puVar11 = (undefined4 *)(iVar6 + 0x108);
    do {
      puVar10 = puVar11 + 4;
      *puVar3 = *puVar11;
      puVar3[-2] = puVar11[-2];
      puVar3 = puVar3 + 4;
      puVar11 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar6 + 0x158));
    iVar4 = 0;
    do {
      iVar5 = (iVar4 + 0x52) * 4;
      iVar6 = (iVar4 + 0x44) * 4;
      iVar4 = iVar4 + 1;
      *(undefined1 *)(*(int *)(param_1 + 0x998) + iVar6 + 5) =
           *(undefined1 *)(*(int *)(param_1 + 0x290) + iVar5 + 5);
      *(undefined1 *)(*(int *)(param_1 + 0x998) + iVar6 + 6) =
           *(undefined1 *)(*(int *)(param_1 + 0x290) + iVar5 + 6);
      *(undefined1 *)(iVar6 + *(int *)(param_1 + 0x998) + 7) =
           *(undefined1 *)(iVar5 + *(int *)(param_1 + 0x290) + 7);
    } while (iVar4 != 0x10);
    *(int *)(param_1 + 0x9e4) = *(int *)(param_1 + 0x9e4) + 1;
    break;
  case 4:
    iVar6 = *(int *)(param_1 + 0x9e8);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2b4) + iVar6 * 0x5c0);
    uVar8 = *(undefined4 *)(iVar4 + 4);
    *(undefined4 **)(param_1 + 0x99c) = puVar3;
    *puVar3 = uVar8;
    puVar3[1] = *(undefined4 *)(iVar4 + 8);
    puVar3[2] = *(undefined4 *)(iVar4 + 0xc);
    puVar3[0x2c] = *(undefined4 *)(iVar4 + 0x14);
    puVar3[0x2d] = *(undefined4 *)(param_1 + 0x9d0);
    puVar3[0x16e] = *(undefined4 *)(iVar4 + 200);
    puVar3[6] = *(undefined4 *)(iVar4 + 0x28);
    puVar3[7] = *(undefined4 *)(iVar4 + 0x2c);
    puVar3[0xc] = *(undefined4 *)(iVar4 + 0x40);
    puVar3[0xd] = *(undefined4 *)(iVar4 + 0x44);
    puVar3[0xf] = *(undefined4 *)(iVar4 + 0x4c);
    puVar3[0x10] = *(undefined4 *)(iVar4 + 0x50);
    puVar3[0x23] = *(undefined4 *)(iVar4 + 0x9c);
    puVar3[0x24] = *(undefined4 *)(iVar4 + 0xa0);
    puVar3[4] = *(undefined4 *)(iVar4 + 0x20);
    puVar3[0x26] = *(undefined4 *)(iVar4 + 0xa8);
    puVar3[0x27] = *(undefined4 *)(iVar4 + 0xac);
    puVar3[0x28] = *(undefined4 *)(iVar4 + 0xb0);
    puVar3 = puVar3 + 0x31;
    puVar11 = (undefined4 *)(iVar4 + 0x108);
    do {
      puVar10 = puVar11 + 4;
      *puVar3 = *puVar11;
      puVar3[-2] = puVar11[-2];
      puVar3 = puVar3 + 4;
      puVar11 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar4 + 0x158));
    *(int *)(param_1 + 0x9e8) = iVar6 + 1;
    break;
  case 5:
    iVar6 = *(int *)(param_1 + 0x9ec);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x2b8) + iVar6 * 0x5a8);
    *(undefined4 **)(param_1 + 0x9a0) = puVar3;
    puVar3[0x28] = *(undefined4 *)(param_1 + 0x9d0);
    puVar3[2] = *(undefined4 *)(iVar4 + 0x28);
    puVar3[3] = *(undefined4 *)(iVar4 + 0x2c);
    puVar3[8] = *(undefined4 *)(iVar4 + 0x40);
    puVar3[9] = *(undefined4 *)(iVar4 + 0x44);
    puVar3[0xb] = *(undefined4 *)(iVar4 + 0x4c);
    puVar3[0xc] = *(undefined4 *)(iVar4 + 0x50);
    puVar3[0x1f] = *(undefined4 *)(iVar4 + 0x9c);
    puVar3[0x20] = *(undefined4 *)(iVar4 + 0xa0);
    *puVar3 = *(undefined4 *)(iVar4 + 0x20);
    puVar3[0x22] = *(undefined4 *)(iVar4 + 0xa8);
    puVar3[0x23] = *(undefined4 *)(iVar4 + 0xac);
    puVar3[0x24] = *(undefined4 *)(iVar4 + 0xb0);
    puVar3 = puVar3 + 0x2c;
    puVar11 = (undefined4 *)(iVar4 + 0x108);
    do {
      puVar10 = puVar11 + 4;
      *puVar3 = *puVar11;
      puVar3[-2] = puVar11[-2];
      puVar3 = puVar3 + 4;
      puVar11 = puVar10;
    } while (puVar10 != (undefined4 *)(iVar4 + 0x158));
    *(int *)(param_1 + 0x9ec) = iVar6 + 1;
  }
  FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x290),0,0x198);
  return;
}
