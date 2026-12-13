// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00414c52
// 地址：0x414c52
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00414c52(int param_1)

{
  thunk_EXT_FUN_b4031008();
  if (param_1 != 0) {
    (*_DAT_dead0001)(3,*(undefined1 *)(param_1 + 0x1f2));
  }
  return;
}
