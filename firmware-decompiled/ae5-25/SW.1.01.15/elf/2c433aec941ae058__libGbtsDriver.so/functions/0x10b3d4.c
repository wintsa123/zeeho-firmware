// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010b3d4
// 地址：0x10b3d4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0010b3d4(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;

  bVar1 = *(byte *)(param_1 * 0xe8 + _DAT_00000188 + 0xad);
  if (bVar1 != 0) {
    iVar4 = param_1 * 0x7c + DAT_00057954;
    bVar2 = *(byte *)(iVar4 + 0x32);
    if (bVar1 <= bVar2) {
      puVar3 = (undefined1 *)FUN_00037f10(0x1aad4,0);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0xa8;
        *(undefined4 *)(puVar3 + 4) = 0;
        puVar3[8] = (char)param_1;
        puVar3[9] = 0x43;
        FUN_000d0010(puVar3,0x19afc);
        (*(code *)0x1b82)(0,0x20);
      }
      return 1;
    }
    *(byte *)(iVar4 + 0x32) = bVar2 + 1;
  }
  return 0;
}
