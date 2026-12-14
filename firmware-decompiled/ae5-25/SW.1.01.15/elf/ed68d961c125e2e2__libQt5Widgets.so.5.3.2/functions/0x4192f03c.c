// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4190e5ec，返回处理结果。
// 名称：FUN_4192f03c
// 地址：0x4192f03c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_4192f03c(int *param_1,undefined4 param_2)

{
  int *piVar1;

  piVar1 = (int *)FUN_4190e5ec(param_1,param_2,0);
  return *piVar1 != *param_1;
}
