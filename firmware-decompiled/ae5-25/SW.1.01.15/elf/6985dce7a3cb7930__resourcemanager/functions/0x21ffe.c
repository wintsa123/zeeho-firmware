// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00021ffe
// 地址：0x21ffe
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

int FUN_00021ffe(int *param_1,int *param_2)

{
  return (*param_1 - param_1[1] >> 3) + ((param_1[3] - param_2[3] >> 2) + -1) * 0x40 +
         (param_2[2] - *param_2 >> 3);
}
