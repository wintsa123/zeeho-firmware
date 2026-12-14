// 功能：仅在 RS485 活动标志置位时比较当前节拍与 0x20001564，检查间隔是否超过 60000。
// 名称：FUN_0801df6c
// 地址：0x801df6c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_0801df6c(void)

{
  int iVar1;

  if ((DAT_20001568 == '\x01') && (iVar1 = FUN_0803e584(), 60000 < (uint)(iVar1 - _DAT_20001564))) {
    DAT_20001568 = '\0';
  }
  return DAT_20001568;
}
