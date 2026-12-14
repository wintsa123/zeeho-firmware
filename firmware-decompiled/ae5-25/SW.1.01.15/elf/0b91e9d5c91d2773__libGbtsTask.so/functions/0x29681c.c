// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_002967e8，读写参数对象字段。
// 名称：FUN_0029681c
// 地址：0x29681c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0029681c(undefined2 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = *(undefined2 *)(param_2 + 2);
  FUN_002967e8(param_1,*(undefined4 *)(param_2 + 8),*(undefined2 *)(param_2 + 4),0,param_4);
  return;
}
