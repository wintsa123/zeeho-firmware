// 功能：功能未能确认；写入全局状态 0x200003d8、0x200003d9；可见复制字节。
// 名称：FUN_08038bb4
// 地址：0x8038bb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08038bb4(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  char cStack_18;
  undefined1 uStack_17;
  byte bStack_16;
  undefined1 uStack_15;
  undefined2 uStack_14;
  undefined2 uStack_12;

  if (DAT_200003c0 != '\x01') {
    return;
  }
  if ((DAT_200003d9 != '\0') && (DAT_200003da == '\0')) {
    uVar1 = FUN_08039308(DAT_200003c8,_DAT_200003d4);
    DAT_200003d8 = (byte)uVar1;
    if (uVar1 == 0) {
      DAT_200003d9 = 0;
      return;
    }
    bStack_16 = DAT_200003d8;
    if (4 < uVar1) {
      uStack_15 = 0;
      cStack_18 = ((char)((int)(uVar1 + 1) / 6) + (char)((int)(uVar1 + 1) >> 0x1f)) * '\x10' +
                  '\x11';
      uStack_17 = DAT_200003c8;
      uStack_14 = (undefined2)*_DAT_200003d4;
      uStack_12 = (undefined2)((uint)*_DAT_200003d4 >> 0x10);
      FUN_08038ad0(&cStack_18,8);
      DAT_200079e4 = DAT_200003d8 - 4;
      DAT_200003da = '\x01';
      goto LAB_08038c5a;
    }
    uStack_15 = 0;
    uStack_14 = 0;
    uStack_12 = 0;
    cStack_18 = '\x11';
    uStack_17 = DAT_200003c8;
    FUN_0802028c(&uStack_14,_DAT_200003d4);
    FUN_08038ad0(&cStack_18,8);
    DAT_200003d9 = '\0';
  }
  if (DAT_200003da != '\x01') {
    return;
  }
LAB_08038c5a:
  bVar4 = DAT_200079e4;
  bStack_16 = 0;
  uStack_15 = 0;
  uStack_14 = 0;
  uStack_12 = 0;
  DAT_200003e0 = DAT_200003e0 + 1;
  cStack_18 = DAT_200003e0 + ((char)((DAT_200003d8 + 1) / 6) + '\x01') * '\x10';
  uStack_17 = DAT_200003c8;
  if (DAT_200079e4 < 7) {
    FUN_0802028c(&bStack_16,(int)_DAT_200003d4 + (DAT_200003e0 - 2) * 6 + 4,DAT_200079e4);
    FUN_08038ad0(&cStack_18,8);
    DAT_200003e0 = 1;
    DAT_200079e4 = '\0';
    DAT_200003da = '\0';
    DAT_200003d9 = '\0';
  }
  else {
    iVar2 = (DAT_200003e0 - 2) * 6;
    uVar3 = *(undefined4 *)((int)_DAT_200003d4 + iVar2 + 4);
    bStack_16 = (byte)uVar3;
    uStack_15 = (undefined1)((uint)uVar3 >> 8);
    uStack_14 = (undefined2)((uint)uVar3 >> 0x10);
    uStack_12 = *(undefined2 *)((int)_DAT_200003d4 + iVar2 + 8);
    FUN_08038ad0(&cStack_18,8);
    if (bVar4 < 6) {
      bVar4 = 6;
    }
    DAT_200079e4 = bVar4 - 6;
  }
  return;
}
