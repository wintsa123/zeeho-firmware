// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00429aa6
// 地址：0x429aa6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00429aa6(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  if (_DAT_0c480009 < 0x17) {
    iVar1 = (uint)_DAT_0c480009 * 8;
    if (((*(int *)(&DAT_0c480005 + iVar1) != 0) &&
        (((((&DAT_0c480009)[iVar1] == '\0' || ((&DAT_0c480009)[iVar1] == '\x02')) &&
          (iVar1 = *(int *)(*(int *)(&DAT_0c480005 + iVar1) + 0x14), iVar1 != 0)) &&
         ((iVar1 = *(int *)(iVar1 + 0x164), iVar1 != 0 && (*(byte *)(iVar1 + 0x1c) < 5)))))) &&
       ((iVar1 == *(int *)(&DAT_0ad40000 + (uint)*(byte *)(iVar1 + 0x1c) * 4) &&
        (((*(char *)(iVar1 + 0xde) != '\0' || (*(char *)(iVar1 + 0xdf) != '\0')) ||
         (*(char *)(iVar1 + 0xe0) == '\x01')))))) {
      _DAT_0c480005 = (*_DAT_391c0001)();
      (*_DAT_18440000)(&DAT_06010005,1,0,0x8f8ce027,0x20);
      FUN_0042999c();
      if (5 < (uint)uRam0c480019 + (uint)uRam0c48001d + (uint)uRam0c48001b + (uint)uRam0c480023 +
              (uint)uRam0c480015 + (uint)uRam0c48001f + (uint)uRam0c480017 + (uint)_DAT_0c480013 +
              (uint)uRam0c480021) {
        if ((uint)uRam0c480015 + (uint)_DAT_0c480013 != 0) {
          uVar2 = 0x20;
        }
        if (uRam0c480021 != 0) {
          uVar2 = uVar2 | 0x40;
        }
        if (uRam0c480023 != 0) {
          uVar2 = uVar2 | 0x80;
        }
        if (uRam0c480019 != 0) {
          uVar2 = uVar2 | 0x100;
        }
        if (uRam0c48001b != 0) {
          uVar2 = uVar2 | 0x200;
        }
        if (uRam0c48001f != 0) {
          uVar2 = uVar2 | 0x400;
        }
        if (uRam0c480017 != 0) {
          uVar2 = uVar2 | 0x800;
        }
        _DAT_02f80005 = _DAT_02f80005 | uVar2;
        _DAT_02f80009 = _DAT_02f80009 + 1;
        (*_DAT_1a800001)((uint)_DAT_1a800001 & 0xff,0x20000);
      }
    }
  }
  return;
}
