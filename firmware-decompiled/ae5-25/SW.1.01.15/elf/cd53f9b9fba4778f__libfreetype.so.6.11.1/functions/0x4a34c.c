// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004a140，返回处理结果。
// 名称：FUN_0004a34c
// 地址：0x4a34c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a34c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0004a140(param_2,*param_1 << 2,param_1[1] << 2,param_1,param_4);
  return 0;
}
