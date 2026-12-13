// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003e5c9a
// 地址：0x3e5c9a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003e5c9a(void)

{
  if ((int)((uint)DAT_4bc40001 << 0x1e) < 0) {
    (*_DAT_4bdc0001)();
    return;
  }
  thunk_EXT_FUN_b4031006();
  return;
}
