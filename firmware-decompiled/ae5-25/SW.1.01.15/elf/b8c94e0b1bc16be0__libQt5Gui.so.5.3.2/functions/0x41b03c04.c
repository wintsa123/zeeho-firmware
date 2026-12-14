// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03c04
// 地址：0x41b03c04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03c04(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;

  if (*(int *)(*(int *)(param_2 + 0x10) + 4) == 0) {
    puVar1 = (undefined4 *)(param_2 + 0x14);
  }
  else {
    puVar1 = (undefined4 *)(param_2 + 0x10);
  }
  *param_1 = *puVar1;
  FUN_41ad6a76();
  return param_1;
}
