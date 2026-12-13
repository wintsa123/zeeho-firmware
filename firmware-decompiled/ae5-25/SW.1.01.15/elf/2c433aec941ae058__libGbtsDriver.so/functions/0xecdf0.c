// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ecdf0
// 地址：0xecdf0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ecdf0(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 uVar4;
  uint uVar5;

  uVar4 = 0;
  bVar1 = *(byte *)(param_1 + 0x58) >> 5;
  if (bVar1 == 6) {
    uVar5 = *(uint *)(param_1 + 0x34);
    uVar3 = 0;
    if (uVar5 != 0) {
      do {
        iVar2 = uVar3 * 4 + param_1;
        if ((int)((uint)*(ushort *)(iVar2 + 0x3a) << 0x11) < 0) {
          iVar2 = thunk_EXT_FUN_100b854e(*(undefined2 *)(iVar2 + 0x38),10);
          if (iVar2 - 0x8fcU < 0x65) {
            uVar4 = 0x28;
            break;
          }
          if (iVar2 - 0x9c0U < 0xc3) {
            uVar4 = 0x29;
            break;
          }
        }
        uVar3 = uVar3 + 1 & 0xff;
      } while (uVar3 < uVar5);
    }
  }
  _DAT_00057b10 = (ushort)bVar1;
  DAT_00057b13 = uVar4;
  thunk_EXT_FUN_1001028a(param_1);
  return;
}
