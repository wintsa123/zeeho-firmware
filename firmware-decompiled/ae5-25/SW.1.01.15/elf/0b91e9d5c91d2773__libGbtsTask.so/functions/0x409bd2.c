// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00409bd2
// 地址：0x409bd2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_00409bd2(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;

  uVar5 = 0;
  if (DAT_7f7c000f == '\0') {
    uVar1 = 5;
  }
  else {
    uVar1 = 0;
  }
  iVar2 = (uint)DAT_7f7c0014 * 0x14;
  puVar4 = &DAT_42880005 + iVar2;
  if (*(ushort *)(iVar2 + 0x42880015) < 0x2a5) {
    iVar3 = FUN_0040a10c(DAT_7f7c0009,0x7f840001,puVar4);
    if (iVar3 != 0) {
      *(undefined1 *)(iVar2 + 0x42880017) = 0;
      *puVar4 = 0;
      *(undefined2 *)(iVar2 + 0x42880015) = 0;
      *(undefined4 *)(iVar2 + 0x42880011) = 0;
      DAT_7f7c000e = 0;
    }
    return iVar3 != 0;
  }
  if (DAT_7f7c000e < uVar1) {
    do {
      iVar3 = FUN_0040a1a0(DAT_7f7c0009,0x7f840001,puVar4);
      if (iVar3 == 0) {
        return false;
      }
      DAT_7f7c000e = DAT_7f7c000e + 1;
      uVar5 = uVar5 + 1 & 0xff;
    } while ((uVar5 < uVar1 >> 1) && (DAT_7f7c000e < uVar1));
  }
  if (uVar1 <= DAT_7f7c000e) {
    _DAT_10e00013 = _DAT_10e00013 + 1;
    *(undefined1 *)(iVar2 + 0x42880017) = 0;
    *puVar4 = 0;
    *(undefined2 *)(iVar2 + 0x42880015) = 0;
    *(undefined4 *)(iVar2 + 0x42880011) = 0;
    DAT_7f7c000e = 0;
    DAT_7f7c000d = DAT_7f7c000d ^ 1;
  }
  return true;
}
