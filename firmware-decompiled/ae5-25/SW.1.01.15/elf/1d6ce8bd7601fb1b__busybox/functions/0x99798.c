// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f16e、FUN_0009f17c，根据条件分支处理。
// 名称：FUN_00099798
// 地址：0x99798
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099798(int param_1)

{
  int iVar1;

  iVar1 = FUN_0009f16e();
  if (param_1 == iVar1) {
    FUN_0009f17c();
    return;
  }
  return;
}
