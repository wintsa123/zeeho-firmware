// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e832
// 地址：0x41e832
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e832(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18;

  iVar2 = *(int *)(param_1 + 4);
  local_18 = param_4;
  uVar1 = thunk_EXT_FUN_b4031002();
  local_18._0_2_ = CONCAT11(*(undefined1 *)(iVar2 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*_DAT_08e00001)(0x19,&local_18);
  return uVar1;
}
