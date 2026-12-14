// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00013948，根据条件分支处理，返回处理结果。
// 名称：FUN_00014704
// 地址：0x14704
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

int * FUN_00014704(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00013948();
  }
  return param_1;
}
