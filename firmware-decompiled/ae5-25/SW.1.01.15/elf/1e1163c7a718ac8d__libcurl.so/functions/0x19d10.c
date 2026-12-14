// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00019d10
// 地址：0x19d10
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00019d10(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_1[1] != 0) && ((code *)*param_1 != (code *)0x0)) {
    (*(code *)*param_1)();
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  *param_1 = param_4;
  return;
}
