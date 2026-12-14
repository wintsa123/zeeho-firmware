// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，读写参数对象字段。
// 名称：FUN_00091322
// 地址：0x91322
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091322(undefined4 param_1,int param_2,int param_3)

{
  param_3 = param_3 + param_2;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
  }
  return;
}
