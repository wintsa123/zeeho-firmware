// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041fc3e
// 地址：0x41fc3e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041fc3e(void)

{
  thunk_EXT_FUN_b4031002();
  if (DAT_1f4c0015 == '\x03') {
    _DAT_0ad40000 = _DAT_0ad40000 | 0x4000000;
  }
  (*_DAT_07a80001)(0);
  return 1;
}
