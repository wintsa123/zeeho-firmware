// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e85a
// 地址：0x41e85a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041e85a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;

  iVar1 = *(int *)(param_1 + 4);
  local_10 = param_4;
  thunk_EXT_FUN_b4031002();
  local_10._0_2_ = CONCAT11(*(undefined1 *)(iVar1 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*_DAT_18580000)(0x19,&local_10);
  return;
}
