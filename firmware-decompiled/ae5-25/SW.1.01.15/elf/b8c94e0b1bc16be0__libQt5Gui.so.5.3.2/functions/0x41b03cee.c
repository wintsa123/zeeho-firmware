// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b03cae、FUN_41ada9fe，读写参数对象字段，返回处理结果。
// 名称：FUN_41b03cee
// 地址：0x41b03cee
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_41b03cee(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  FUN_41ad6a76();
  FUN_41b03cae(param_1 + 1,param_2 + 1);
  FUN_41ada9fe(param_1 + 2,param_2 + 2);
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}
