// 功能：功能未能确认；引用 0x20000bb0；检查 *(char *)(uVar5 * 0x84 + 0x20000b3c) == '\x01'。
// 名称：FUN_08018270
// 地址：0x8018270
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_08018270(short param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  ushort uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 uVar7;

  uVar2 = param_1 + (ushort)*(byte *)(*_DAT_20000bb0 + 0x11);
  iVar6 = _DAT_20000bb0[1] + (uint)uVar2 * 0x24;
  uVar5 = (uint)*(byte *)(iVar6 + 0x12);
  if (*(char *)(uVar5 * 0x84 + 0x20000b3c) == '\x01') {
    iVar3 = uVar5 * 0x84;
    *(undefined2 *)(iVar3 + 0x20000b4e) = 0;
    *(undefined2 *)(iVar3 + 0x20000b42) = 0;
    *(undefined2 *)(iVar3 + 0x20000b2e) = 0;
    uVar1 = *(undefined2 *)(param_2 + 4);
    *(undefined2 *)(iVar3 + 0x20000b40) = uVar1;
    *(uint *)(iVar3 + 0x20000b30) = *(ushort *)(iVar6 + 0x10) + 1;
    *(undefined1 *)(iVar3 + 0x20000b50) = 3;
    *(ushort *)(iVar3 + 0x20000b54) = uVar2;
    iVar3 = FUN_08018240(iVar6 + 4,iVar3 + 0x20000b2c,0x20000b28,iVar3 + 0x20000b28,param_4);
    if (*(char *)(iVar6 + 10) == '\0') {
      uVar4 = **(undefined4 **)(iVar6 + 0x20);
      *(undefined2 *)(uVar5 * 0x84 + 0x20000b4e) = 1;
      *(char *)(uVar5 * 0x84 + 0x20000b46) = (char)uVar4;
    }
    if (iVar3 == 1) {
      iVar6 = uVar5 * 0x84;
      uVar2 = *(ushort *)(iVar6 + 0x20000b4e);
      *(ushort *)(iVar6 + 0x20000b4e) = uVar2 + 1;
      *(char *)(iVar6 + (uint)uVar2 + 0x20000b46) = (char)uVar1;
      uVar7 = 0;
    }
    else {
      uVar7 = 1;
      if (iVar3 == 2) {
        iVar6 = uVar5 * 0x84;
        uVar2 = *(ushort *)(iVar6 + 0x20000b4e);
        *(byte *)(iVar6 + 0x20000b28 + (uint)uVar2 + 0x1e) = (byte)((ushort)uVar1 >> 8) & 0xf | 0x10
        ;
        *(ushort *)(iVar6 + 0x20000b4e) = uVar2 + 2;
        *(char *)(iVar6 + 0x20000b28 + (uVar2 + 1 & 0xffff) + 0x1e) = (char)uVar1;
        *(undefined2 *)(iVar6 + 0x20000b2c) = 1;
        *(undefined1 *)(iVar6 + 0x20000b36) = 1;
        uVar7 = 0;
      }
    }
    *(undefined1 *)(uVar5 * 0x84 + 0x20000b3c) = 7;
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}
