// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，返回处理结果，反编译提示：通过 *param_1 + 8 处的函数指针间接调用。
// 名称：FUN_00022432
// 地址：0x22432
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

undefined4 FUN_00022432(int *param_1)

{
  (**(code **)(*param_1 + 8))();
  return 0;
}
