// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f16e，返回处理结果。
// 名称：FUN_0009f124
// 地址：0x9f124
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_0009f124(int param_1)

{
  int iVar1;

  iVar1 = FUN_0009f16e();
  return iVar1 != param_1;
}
