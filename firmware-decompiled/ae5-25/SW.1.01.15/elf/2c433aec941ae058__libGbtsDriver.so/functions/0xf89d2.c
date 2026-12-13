// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f89d2
// 地址：0xf89d2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000f8acc) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000f89d2(void)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined *puVar6;
  undefined4 local_1c;

  local_1c = 0;
  puVar6 = &DAT_00057f50;
  uVar2 = 0;
  uVar1 = thunk_EXT_FUN_100b854e(0,_DAT_00057f50);
  puVar6[8] = uVar1;
  uVar4 = 0;
  do {
    iVar3 = (&DAT_00057f64)[uVar4 * 5];
    if (iVar3 == 0) {
LAB_000f8a16:
      iVar3 = (*(code *)0x12d01)(uVar2);
      (&DAT_00057f64)[uVar4 * 5] = iVar3;
      if (iVar3 == 0) {
        local_1c = 7;
        break;
      }
    }
    else if (DAT_00057f88 < uVar2) {
      (*(code *)0x1c)();
      goto LAB_000f8a16;
    }
    (&DAT_00057f68)[uVar4 * 5] = iVar3;
    (&DAT_00057f6e)[uVar4 * 0x14] = 0;
    (&DAT_00057f5c)[uVar4 * 0x14] = 0;
    uVar5 = uVar4 + 1 & 0xff;
    (&DAT_00057f6c)[uVar4 * 10] = 0;
    uVar4 = uVar5;
  } while (uVar5 < 2);
  uRam00019ca8 = uVar2;
  DAT_00057f88 = (ushort)uRam00019ca8;
  DAT_00057f84 = 0;
  DAT_00057f85 = 0;
  DAT_00057f86 = 0;
  DAT_00057f8a = 0;
  DAT_00057f8b = 0;
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
  uRam00019cac = (uint)_DAT_00057f50;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
  uRam00019cb0 = FUN_000f7ace();
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
  _FUN_00019cb4 = (uint)(byte)puVar6[8];
  (*(code *)0x639)(0x214,1,0,0x19ca8,0x10,0x2bf,0);
  return local_1c;
}
