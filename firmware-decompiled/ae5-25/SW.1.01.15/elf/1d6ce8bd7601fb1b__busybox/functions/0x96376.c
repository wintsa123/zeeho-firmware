// 功能：功能未能确认；函数体调用了 FUN_0008ba20。
// 名称：FUN_00096376
// 地址：0x96376
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00096376(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_0008ba20();
  if (iVar1 == 0) {
    iVar1 = -(uint)*(byte *)(param_2 + param_3);
  }
  return iVar1;
}
