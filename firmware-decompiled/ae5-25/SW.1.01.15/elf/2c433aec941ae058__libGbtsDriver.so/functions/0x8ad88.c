// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0008ad88
// 地址：0x8ad88
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0008ad88(uint param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int unaff_r9;
  uint unaff_r10;
  int unaff_r11;
  int extraout_r12;
  undefined8 uVar10;

  iVar2 = FUN_000151fc();
  if (iVar2 != 0) {
    iVar2 = func_0x000154e8();
    if (iVar2 == 0) {
      *(undefined1 *)(*(byte *)(param_1 + 0x56) + 0xb641f0e4) = 0;
    }
    else {
      *(undefined1 *)(*(byte *)(param_1 + 0x56) + 0xb641f0e4) = 1;
    }
    FUN_00041942(*(undefined4 *)(param_1 + 0x48));
    uVar3 = FUN_00041904(*(undefined4 *)(param_1 + 0x4c));
    *(undefined1 *)(param_1 + 0x5b) = 1;
    return uVar3;
  }
  uVar10 = func_0x000155d2(param_1);
  if ((int)uVar10 != 0) {
    if ((*(char *)(param_1 + 0x5b) != '\0') || (*(char *)(*(int *)(param_1 + 0x48) + 0x27) == '\0'))
    {
      func_0xffff23b2();
      iVar2 = func_0x00019156();
      if (iVar2 == 1) {
        func_0xffff1bd6(param_1);
      }
      *(undefined1 *)(param_1 + 0x5b) = 0;
    }
    return param_1;
  }
  uVar9 = (uint)_DAT_000000ca;
  uVar6 = (uint)DAT_000000ba;
  uVar3 = (uint)DAT_000000bb;
  uVar4 = 0;
  while( true ) {
    if (unaff_r10 <= uVar4) {
      return uVar4;
    }
    iVar2 = uVar4 * 3 + uVar9;
    puVar7 = (uint *)((uint)*(ushort *)(iVar2 + 0xa0) +
                     ((uint)((ulonglong)uVar10 >> 0x20) & 0xffff | uVar6 << 0x10 | uVar3 << 0x18));
    if (((uint)puVar7 & 3) != 0) break;
    if (puVar7 != (uint *)0x0) {
      bVar1 = *(byte *)(iVar2 + 0xa2);
      uVar5 = (uint)bVar1;
      if ((uVar5 != 0) &&
         (uVar8 = (uint)(*(byte *)(extraout_r12 + unaff_r11 * 0x28 + unaff_r9 + uVar4 + 0x16d) &
                        bVar1), (*puVar7 & 0xff & uVar5) != uVar8)) {
        *puVar7 = *puVar7 & 0xff & ~uVar5 | uVar8;
      }
    }
    uVar4 = uVar4 + 1;
  }
  return uVar4;
}
