// 功能：功能未能确认；函数体调用了 FUN_000229f8。
// 名称：FUN_0008e8c8
// 地址：0x8e8c8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0008e8c8(int *param_1,int *param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    iVar1 = FUN_000229f8(300,1);
    iVar2 = *param_2;
    *param_1 = iVar1;
    *param_2 = iVar2 + 1;
    *(undefined1 *)(iVar1 + iVar2) = param_3;
    return;
  }
  iVar2 = *param_2;
  *param_2 = iVar2 + 1;
  *(undefined1 *)(iVar1 + iVar2) = param_3;
  return;
}
