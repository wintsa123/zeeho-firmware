// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00103b30
// 地址：0x103b30
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00103b3c) */
/* WARNING: Removing unreachable block (ram,0x00103b46) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00103b30(void)

{
  undefined1 uVar1;

  uVar1 = (undefined1)DAT_0001a9ac;
  if (((DAT_00000166 != '\0') || (_DAT_00000a90 << 8 < 0)) || ((char)DAT_00057f48 != '\0')) {
    DAT_0001a9ac._0_1_ = 0;
                    /* WARNING: Read-only address (ram,0x0001abf6) is written */
    uRam0001abf6 = 0;
  }
  thunk_EXT_FUN_1005e07c();
  DAT_0001a9ac._0_1_ = uVar1;
  return;
}
