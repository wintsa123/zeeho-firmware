// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_delete，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0025d458
// 地址：0x25d458
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_0025d458(undefined4 *param_1)

{
  if ((undefined4 *)*param_1 == param_1 + 2) {
    return;
  }
  operator_delete((undefined4 *)*param_1);
  return;
}
