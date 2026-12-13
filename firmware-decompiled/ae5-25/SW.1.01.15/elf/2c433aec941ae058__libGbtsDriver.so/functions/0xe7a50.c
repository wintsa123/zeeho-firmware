// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e7a50
// 地址：0xe7a50
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e7a50(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;

  uVar4 = 0;
  cVar5 = '\x14';
  do {
    iVar1 = *(int *)(uVar4 * 0x28 + 0x260);
    if ((iVar1 == 0) || (-1 < (int)((uint)*(byte *)(iVar1 + 0x2b6) << 0x1e))) {
      cVar5 = cVar5 + -1;
      if (uVar4 == 0) {
        puVar3 = (undefined4 *)&LAB_0001ad30;
        puVar2 = (undefined4 *)0x1b530;
      }
      else {
        puVar3 = &DAT_00057a38;
        puVar2 = &DAT_00057a70;
      }
      if (*(char *)((int)puVar3 + 0x17) != '\0') {
        *(undefined1 *)((int)puVar3 + 0x17) = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        puVar2[4] = 0;
        *(undefined1 *)(puVar2 + 5) = 0;
        puVar2[10] = 0;
        puVar2[0xb] = 0;
        puVar2[0xc] = 0;
        *(undefined2 *)(puVar2 + 0xd) = 0;
        *(undefined2 *)((int)puVar2 + 0x36) = 0;
        *(undefined2 *)(puVar2 + 0xe) = 0;
        *(undefined1 *)(puVar2 + 0xf) = 0;
        FUN_0001e51c(puVar2 + 6);
        (&DAT_00057a25)[uVar4] = 0;
      }
    }
    uVar4 = uVar4 + 1 & 0xff;
  } while (uVar4 < 0x14);
  if ((cVar5 == '\0') && ((_DAT_000035ae & 1) != 0)) {
    (*(code *)0x72657669)();
    (*(code *)0x7273435f)();
    (*(code *)0x14eb9)(0x20);
    DAT_000572e4 = 0;
  }
  return;
}
