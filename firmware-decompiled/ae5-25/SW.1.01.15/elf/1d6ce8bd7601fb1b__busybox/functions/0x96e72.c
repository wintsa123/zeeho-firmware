// 功能：功能未能确认；函数体调用了 FUN_00096e28、FUN_0001b92c。
// 名称：FUN_00096e72
// 地址：0x96e72
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00096e72(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_00096e28(param_1,0,10);
  if (iVar1 < 0) {
    return;
  }
  FUN_0001b92c();
  return;
}
