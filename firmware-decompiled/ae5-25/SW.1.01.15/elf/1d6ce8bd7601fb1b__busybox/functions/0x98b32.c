// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c61e，根据条件分支处理，返回处理结果。
// 名称：FUN_00098b32
// 地址：0x98b32
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00098b32(int param_1)

{
  if (param_1 != 0) {
    FUN_0009c61e();
  }
  return 1;
}
