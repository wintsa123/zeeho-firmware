// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x95b，返回处理结果。
// 名称：FUN_0009ac5c
// 地址：0x9ac5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_0009ac5c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (0x95b < param_3) {
    *param_1 = 0;
    param_1[1] = param_2;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return 0x95b >= param_3;
}
