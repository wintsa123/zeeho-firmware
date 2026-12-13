// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f1ad0
// 地址：0x3f1ad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003f1ad0(int param_1,int param_2)

{
  thunk_EXT_FUN_b4031006();
  if (*(char *)(param_2 + 0x29) == '\0') {
    (*_DAT_4dfc0000)(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}
