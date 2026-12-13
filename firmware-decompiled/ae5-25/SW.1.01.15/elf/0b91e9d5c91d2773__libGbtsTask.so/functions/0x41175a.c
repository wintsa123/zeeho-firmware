// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041175a
// 地址：0x41175a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041175a(int param_1)

{
  undefined1 local_14;
  undefined1 local_13;

  local_14 = 0;
  local_13 = *(undefined1 *)(param_1 + 0x1f2);
  (*_DAT_18500000)(&DAT_18500000,1,2,&local_14,2,0x10a,0);
  thunk_EXT_FUN_b4031006(param_1);
  return;
}
