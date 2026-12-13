// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000d3966
// 地址：0xd3966
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000d3966(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  if (DAT_000006ea != 0) {
    do {
      iVar1 = *(int *)(uVar3 * 4 + 0x2b4c);
      if ((((iVar1 != 0) && (*(int *)(iVar1 + 0x78) != 0)) &&
          ((_DAT_00002a80 == 0 || (*(int *)(_DAT_00002a80 + 0x10) != iVar1)))) &&
         (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 0x38) + 0x8e) << 0x18))) {
        (*(code *)0x705f666e)(iVar1,param_1,*(undefined2 *)(*(int *)(iVar1 + 0x78) + 0x7c));
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_000006ea);
  }
  uVar3 = 0;
  if (DAT_000006ee != 0) {
    do {
      iVar1 = *(int *)(uVar3 * 4 + 0x2c58);
      if ((((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 0x78), iVar2 != 0)) &&
          (*(char *)((uint)*(byte *)(iVar2 + 0xad) * 8 + 0x2ba4) == '\x03')) &&
         ((*(char *)(iVar2 + 0x85) == '\x0e' &&
          ((**(byte **)(*(int *)(iVar1 + 0x110) + 0x30) & 1) != 0)))) {
        FUN_000d3826();
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < DAT_000006ee);
  }
  return;
}
