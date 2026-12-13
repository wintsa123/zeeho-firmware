// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0010d33c
// 地址：0x10d33c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0010d33c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_10;

  iVar1 = *(int *)(param_1 + 4);
  local_10 = param_4;
  thunk_EXT_FUN_1002a61c();
  local_10._0_2_ = CONCAT11(*(undefined1 *)(iVar1 + 0x1f2),*(undefined1 *)(param_1 + 0x14));
  (*(code *)0x1c)(0x19,&local_10);
  return;
}
