// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00408a80
// 地址：0x408a80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00408a80(char *param_1)

{
  if (*param_1 == '\x03') {
    (*_DAT_17a00000)(0x3b,10,0);
    return;
  }
  thunk_EXT_FUN_b4031004();
  return;
}
