// 功能：功能未能确认；可见将 1 写入 iVar1 偏移 0x164 处的操作。
// 名称：ean_open
// 地址：0xc05da214
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ean_open(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = _DAT_c084a808;
  if (*(int *)(_DAT_c084a808 + 0x164) == 1) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar2 = 0;
    *(undefined4 *)(_DAT_c084a808 + 0x70) = 0;
    *(undefined4 *)(iVar1 + 0x164) = 1;
    *(undefined1 *)(iVar1 + 0x168) = 1;
  }
  return uVar2;
}
