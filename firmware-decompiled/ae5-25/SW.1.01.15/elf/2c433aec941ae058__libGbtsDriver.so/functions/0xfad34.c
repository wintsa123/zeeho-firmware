// 功能：QCA6125 补丁 0x356b4，校验输入 +3、+4 和 +5 的范围及组合条件，按 16 字节步长进一步检查最多三项配置。
// 名称：FUN_000fad34
// 地址：0xfad34
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x356b4 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_000fad34(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  puVar2 = _DAT_00035888;
  uVar5 = 0;
  if (((*(byte *)(param_1 + 3) < 2) && (*(byte *)(param_1 + 4) < 4)) &&
     (((*(byte *)(param_1 + 3) & 1) != 0 || (*(byte *)(param_1 + 5) < 2)))) {
    uVar6 = 1;
    iVar3 = (*(code *)*_DAT_00035888)();
    if ((*(byte *)(iVar3 + 1) & 1) != 0) {
      uVar6 = 3;
    }
    iVar3 = (*(code *)*puVar2)();
    if ((int)((uint)*(byte *)(iVar3 + 1) << 0x1c) < 0) {
      uVar6 = uVar6 | 4;
    }
    bVar1 = *(byte *)(param_1 + 0xc);
    uVar4 = bVar1 & 0xfd;
    if ((bVar1 & 0xfd) != 0) {
      do {
        uVar4 = 1 << uVar5;
        if ((uVar4 & bVar1) != 0) {
          if ((uVar4 & uVar6) != 0) {
            if (uVar4 != 2) {
              if (((*(ushort *)(param_1 + 0xd) < *(ushort *)(param_1 + 0xf)) ||
                  (*(ushort *)(param_1 + 0xf) < 4)) || (*(ushort *)(param_1 + 0xd) < 4))
              goto LAB_000357b0;
            }
            if ((((_DAT_0003588c <= *(ushort *)(param_1 + 0x11) - 6) ||
                 (uVar4 = (uint)*(ushort *)(param_1 + 0x13), _DAT_0003588c <= uVar4 - 6)) ||
                (((uVar4 < *(ushort *)(param_1 + 0x11) ||
                  ((499 < *(ushort *)(param_1 + 0x15) ||
                   (_DAT_00035890 <= *(ushort *)(param_1 + 0x17) - 10)))) ||
                 ((int)((uint)*(ushort *)(param_1 + 0x17) * 8) <
                  (int)((*(ushort *)(param_1 + 0x15) + 1) * uVar4 * 2))))) ||
               (*(ushort *)(param_1 + 0x1b) < *(ushort *)(param_1 + 0x19))) goto LAB_000357b0;
          }
          param_1 = param_1 + 0x10;
        }
        uVar5 = uVar5 + 1 & 0xff;
        if (2 < uVar5) {
          return 1;
        }
      } while( true );
    }
  }
  else {
LAB_000357b0:
    uVar4 = 0;
  }
  return uVar4;
}
