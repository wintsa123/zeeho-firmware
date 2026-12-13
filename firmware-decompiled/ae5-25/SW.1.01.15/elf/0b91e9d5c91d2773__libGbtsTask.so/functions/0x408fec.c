// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00408fec
// 地址：0x408fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_00408fec(void)

{
  char cVar1;

  if (DAT_7f50000e == '\0') {
    cVar1 = thunk_EXT_FUN_b403100a((uint)_DAT_0ca00027 * 1000,0xbb800000);
    return cVar1 + '\x04';
  }
  if (DAT_7f50000e == '\x01') {
    cVar1 = thunk_EXT_FUN_b403100a((uint)_DAT_0ca00027 * 1000,0x7fbc0000);
    return cVar1 + '\x04';
  }
  (*_DAT_ac440001)(0,0x13f,1,0x85);
  thunk_EXT_FUN_b4031000();
  return '\0';
}
