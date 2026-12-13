// 功能：功能未能确认；引用 0x08057c68、0x08057c6c；检查 param_1 == 2。
// 名称：FUN_0803b930
// 地址：0x803b930
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

int FUN_0803b930(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  uVar6 = 0;
  uVar5 = 0;
  if (param_1 == 2) {
    iVar9 = 0;
  }
  else if (param_1 == 3) {
    iVar9 = 1;
  }
  else if (param_1 == 4) {
    iVar9 = 2;
  }
  else if (param_1 == 5) {
    iVar9 = 3;
  }
  else if (param_1 == 6) {
    iVar9 = 4;
  }
  else {
    if (param_1 != 7) {
      return 0;
    }
    iVar9 = 5;
  }
  uVar8 = (&DAT_08057c68)[iVar9 * 7];
  uVar4 = (&DAT_08057c6c)[iVar9 * 7];
  if (uVar8 == 0x40011400) {
    uVar6 = 3;
    iVar7 = 0;
  }
  else if (uVar8 < 0x40011401) {
    if (uVar8 == 0x40010c00) {
      uVar6 = 1;
      iVar7 = 0;
    }
    else if (uVar8 == 0x40011000) {
      uVar6 = 2;
      iVar7 = 0;
    }
    else if (uVar8 == 0x40010800) {
      uVar6 = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = 1;
    }
  }
  else if (uVar8 == 0x40011c00) {
    uVar6 = 5;
    iVar7 = 0;
  }
  else if (uVar8 == 0x40012000) {
    uVar6 = 6;
    iVar7 = 0;
  }
  else if (uVar8 == 0x40011800) {
    uVar6 = 4;
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
  }
  bVar2 = false;
  uVar3 = 0;
  do {
    if ((1 << (uVar3 & 0xff) & uVar4) != 0) {
      uVar5 = uVar3 & 0xff;
      bVar2 = true;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 != 0x20);
  if (bVar2) {
    if (iVar7 == 0) {
      iVar1 = iVar9 * 0x1c;
      FUN_08012624(*(undefined2 *)(&UNK_08057c64 + iVar1));
      FUN_08012624(0x600);
      FUN_08012088(uVar8,4,3,uVar4);
      FUN_080121b8(uVar6,uVar5);
      if ((&UNK_08057c79)[iVar1] == '\x01') {
        FUN_08011be8(*(undefined4 *)(&UNK_08057c74 + iVar1),1,(&UNK_08057c78)[iVar1]);
      }
      else {
        uVar6 = *(undefined4 *)(&UNK_08057c74 + iVar9 * 0x1c);
        FUN_08011be8(uVar6,0,(&UNK_08057c78)[iVar9 * 0x1c]);
        FUN_08011ce0(uVar6);
        FUN_0801243c((&UNK_08057c70)[iVar9 * 0x1c],6,0);
      }
    }
  }
  else {
    iVar7 = 1;
  }
  return iVar7;
}
