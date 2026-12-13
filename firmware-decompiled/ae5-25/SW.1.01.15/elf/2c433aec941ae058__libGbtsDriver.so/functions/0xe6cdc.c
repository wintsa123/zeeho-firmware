// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6cdc
// 地址：0xe6cdc
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000e6cdc(int param_1)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  char cVar4;
  int iVar5;

  cVar4 = '\x14';
  uVar3 = 0;
  puVar2 = (undefined1 *)(param_1 + 2);
  do {
    if ((((((uint)*(byte *)(param_1 + 0x3d) & 1 << (uVar3 & 0xff)) == 0) ||
         (iVar5 = *(int *)(uVar3 * 0x28 + 0x260), iVar5 == 0)) ||
        (bVar1 = *(byte *)(iVar5 + 0x2b6), -1 < (int)((uint)bVar1 << 0x1e))) || ((bVar1 & 1) == 0))
    {
      *puVar2 = 0;
    }
    else {
      *puVar2 = 1;
    }
    puVar2 = puVar2 + 1;
    uVar3 = uVar3 + 1;
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  return;
}
