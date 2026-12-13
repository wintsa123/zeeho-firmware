// 功能：功能未能确认；函数体调用了 FUN_0009f16e、FUN_0009f17c。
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
