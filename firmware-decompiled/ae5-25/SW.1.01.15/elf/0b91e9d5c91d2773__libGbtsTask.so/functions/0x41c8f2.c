// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041c8f2
// 地址：0x41c8f2
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041c8f2(int param_1)

{
  byte bVar1;
  byte bVar2;
  undefined1 *puVar3;
  int iVar4;

  bVar1 = *(byte *)(param_1 * 0xe8 + _DAT_33580000 + 0xad);
  if (bVar1 != 0) {
    iVar4 = param_1 * 0x7c + _DAT_8d2c0005;
    bVar2 = *(byte *)(iVar4 + 0x32);
    if (bVar1 <= bVar2) {
      puVar3 = (undefined1 *)(*_DAT_17740001)(&DAT_17740001,0);
      if (puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0xa8;
        *(undefined4 *)(puVar3 + 4) = 0;
        puVar3[8] = (char)param_1;
        puVar3[9] = 0x43;
        (*_DAT_02f90001)(puVar3,0x9afc0001);
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x20);
      }
      return 1;
    }
    *(byte *)(iVar4 + 0x32) = bVar2 + 1;
  }
  return 0;
}
