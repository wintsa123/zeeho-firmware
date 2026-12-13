// 功能：功能未能确认；函数体调用了 FUN_000226a0、FUN_00022854。
// 名称：FUN_00022868
// 地址：0x22868
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022868(undefined4 param_1,int param_2)

{
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_44,"SmHandler","getCurrentState",1);
  FUN_00022854(param_1,*(undefined4 *)(*(int *)(param_2 + 0x74) + *(int *)(param_2 + 0x80) * 8));
  FUN_000226ee(auStack_44);
  return param_1;
}
