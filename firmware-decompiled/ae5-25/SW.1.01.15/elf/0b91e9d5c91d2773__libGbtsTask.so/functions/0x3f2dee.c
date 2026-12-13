// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f2dee
// 地址：0x3f2dee
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f2dee(undefined4 param_1)

{
  if (DAT_28d40003 == '\x01') {
    (*_DAT_28c40000)(&DAT_28c40000);
  }
  (*_DAT_41e40000)(&DAT_28940001,param_1,0);
  return;
}
