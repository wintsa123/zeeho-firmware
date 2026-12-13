// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f46e6
// 地址：0xf46e6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f475c) */
/* WARNING: Removing unreachable block (ram,0x000f4760) */
/* WARNING: Removing unreachable block (ram,0x000f4766) */
/* WARNING: Removing unreachable block (ram,0x000f4778) */

uint FUN_000f46e6(uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar1 = (uint)*(ushort *)((2 - ((param_1 & 0x3ffff) >> 0x10)) * 2 + 0x1c608) *
          (uint)*(ushort *)((7 - ((param_1 & 0xffffff) >> 0x15)) * 2 + 0x1c608);
  iVar2 = 8;
  if (uVar1 < 0x1000000) {
    if (0xffff < uVar1) {
      iVar2 = 0;
      uVar1 = uVar1 >> 8;
    }
  }
  else {
    iVar2 = -8;
    uVar1 = uVar1 >> 0x10;
  }
  uVar3 = iVar2 + 4;
  uVar1 = uVar1 * *(ushort *)((7 - ((param_1 & 0x1fffff) >> 0x12)) * 2 + 0x1c608);
  if (uVar1 < 0x1000000) {
    if (0xffff < uVar1) {
      uVar3 = iVar2 - 4;
      uVar1 = uVar1 >> 8;
    }
  }
  else {
    uVar3 = iVar2 - 0xc;
    uVar1 = uVar1 >> 0x10;
  }
  uVar4 = uVar3 + 8;
  uVar1 = uVar1 * 0xb2c9;
  if ((param_1 & 0xffff) < 0x100) {
    if (uVar1 < 0x1000000) goto LAB_000f47b6;
  }
  else {
    if (0xffffff < uVar1) {
      uVar4 = uVar3 - 8;
      uVar1 = uVar1 >> 0x10;
      goto LAB_000f47b6;
    }
    if (uVar1 < 0x10000) goto LAB_000f47b6;
  }
  uVar1 = uVar1 >> 8;
  uVar4 = uVar3;
LAB_000f47b6:
  uVar1 = uVar1 * (param_1 & 0xffff);
  if (-1 < (int)uVar4) {
    return uVar1 >> (uVar4 & 0xff);
  }
  if ((uVar1 < 0x10000000) && (((uVar1 < 0x100000 || (-5 < (int)uVar4)) && (-0xd < (int)uVar4)))) {
    return uVar1 << (-uVar4 & 0xff);
  }
  return 0xffffffff;
}
