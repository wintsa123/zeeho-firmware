// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f9ba2
// 地址：0xf9ba2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000f9ba2(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  uint uVar3;
  uint uVar4;

  iVar1 = _DAT_00000a90;
  uVar4 = 0;
  uVar3 = 0;
  do {
    iVar2 = *(int *)(uVar3 * 8 + 0xc48);
    if (((iVar2 != 0) && (*(char *)(uVar3 * 8 + 0xc4c) == '\x01')) && (*(int *)(iVar2 + 0x164) != 0)
       ) {
      uVar4 = uVar4 | *(uint *)(iVar2 + 0x300);
      if ((-1 < iVar1 << 0x1e) && ((int)(*(uint *)(iVar2 + 0x300) << 0x1e) < 0)) {
        (*(code *)0x725f6769)(iVar2,0,*(undefined2 *)(iVar2 + 0x2f6),0x725f6769,in_r3);
      }
    }
    do {
      uVar3 = uVar3 + 1 & 0xff;
      if (0x16 < uVar3) {
        _DAT_00000a90 = uVar4;
        return;
      }
    } while (0x16 < uVar3);
  } while( true );
}
