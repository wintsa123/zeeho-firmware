// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0009d37c
// 地址：0x9d37c
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009d37c(int param_1)

{
  if (param_1 == 0x20) {
    return true;
  }
  return param_1 - 9U < 5;
}
