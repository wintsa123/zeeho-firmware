// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0040c252
// 地址：0x40c252
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0040c252(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;

  uVar4 = 0;
  if (((*(byte *)(param_1 + 3) < 2) && (*(byte *)(param_1 + 4) < 4)) &&
     (((*(byte *)(param_1 + 3) & 1) != 0 || (*(byte *)(param_1 + 5) < 2)))) {
    uVar5 = 1;
    iVar2 = (*_DAT_0c7b0001)();
    if ((*(byte *)(iVar2 + 1) & 1) != 0) {
      uVar5 = 3;
    }
    iVar2 = (*_DAT_0c7b0001)();
    if ((int)((uint)*(byte *)(iVar2 + 1) << 0x1c) < 0) {
      uVar5 = uVar5 | 4;
    }
    bVar1 = *(byte *)(param_1 + 0xc);
    uVar3 = bVar1 & 0xfd;
    if ((bVar1 & 0xfd) != 0) {
      do {
        uVar3 = 1 << uVar4;
        if ((uVar3 & bVar1) != 0) {
          if ((uVar3 & uVar5) != 0) {
            if (uVar3 != 2) {
              if (((*(ushort *)(param_1 + 0xd) < *(ushort *)(param_1 + 0xf)) ||
                  (*(ushort *)(param_1 + 0xf) < 4)) || (*(ushort *)(param_1 + 0xd) < 4))
              goto LAB_0040c34e;
            }
            if ((((0xc76ffff < *(ushort *)(param_1 + 0x11) - 6) ||
                 (uVar3 = (uint)*(ushort *)(param_1 + 0x13), 0xc76ffff < uVar3 - 6)) ||
                (((uVar3 < *(ushort *)(param_1 + 0x11) ||
                  ((499 < *(ushort *)(param_1 + 0x15) ||
                   (0xc76ffff < *(ushort *)(param_1 + 0x17) - 10)))) ||
                 ((int)((uint)*(ushort *)(param_1 + 0x17) * 8) <
                  (int)((*(ushort *)(param_1 + 0x15) + 1) * uVar3 * 2))))) ||
               (*(ushort *)(param_1 + 0x1b) < *(ushort *)(param_1 + 0x19))) goto LAB_0040c34e;
          }
          param_1 = param_1 + 0x10;
        }
        uVar4 = uVar4 + 1 & 0xff;
        if (2 < uVar4) {
          return 1;
        }
      } while( true );
    }
  }
  else {
LAB_0040c34e:
    uVar3 = 0;
  }
  return uVar3;
}
