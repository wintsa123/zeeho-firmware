// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f86b4
// 地址：0xf86b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f8700) */
/* WARNING: Removing unreachable block (ram,0x000f870c) */
/* WARNING: Removing unreachable block (ram,0x000f8730) */
/* WARNING: Removing unreachable block (ram,0x000f8710) */
/* WARNING: Removing unreachable block (ram,0x000f871e) */

bool FUN_000f86b4(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  uVar1 = (uint)DAT_00057f8b;
  iVar2 = uVar1 * 0x14;
  puVar4 = &DAT_00057f5c + iVar2;
  if (0x2a4 < (ushort)(&DAT_00057f6c)[uVar1 * 10]) {
    DAT_00057f9a = DAT_00057f9a + 1;
    (&DAT_00057f6e)[iVar2] = 0;
    *puVar4 = 0;
    (&DAT_00057f6c)[uVar1 * 10] = 0;
    (&DAT_00057f68)[uVar1 * 5] = 0;
    DAT_00057f85 = 0;
    DAT_00057f84 = DAT_00057f84 ^ 1;
    return true;
  }
  iVar3 = FUN_000f8bee((undefined1)DAT_00057f54,&DAT_00057f84,puVar4);
  if (iVar3 != 0) {
    (&DAT_00057f6e)[iVar2] = 0;
    *puVar4 = 0;
    (&DAT_00057f6c)[uVar1 * 10] = 0;
    (&DAT_00057f68)[uVar1 * 5] = 0;
    DAT_00057f85 = 0;
  }
  return iVar3 != 0;
}
