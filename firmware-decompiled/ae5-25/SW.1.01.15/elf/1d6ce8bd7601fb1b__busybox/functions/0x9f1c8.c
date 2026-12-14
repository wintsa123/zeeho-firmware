// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009f1c8
// 地址：0x9f1c8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009f1c8(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return true;
  }
  return *param_1 == 0;
}
