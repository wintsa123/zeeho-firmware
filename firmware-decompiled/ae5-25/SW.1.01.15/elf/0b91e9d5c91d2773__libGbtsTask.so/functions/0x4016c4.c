// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004016c4
// 地址：0x4016c4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004016c4(void)

{
  thunk_EXT_FUN_b4031000();
  if (_DAT_747c4030 != 0) {
    (*_DAT_32d00005)();
    _DAT_747c4030 = 0;
  }
  return;
}
