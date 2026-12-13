// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e1eb6
// 地址：0xe1eb6
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000e1eb6(void)

{
  thunk_EXT_FUN_1003338c();
  if ((-1 < (int)((uint)_DAT_000026ee << 0x19)) && (-1 < _DAT_433ff104 << 0x19)) {
                    /* WARNING: Read-only address (ram,0x00026b19) is written */
    uRam00026b19 = 0x3f;
  }
  return;
}
