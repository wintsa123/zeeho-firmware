// 功能：功能未能确认；函数体调用了 FUN_0008603c。
// 名称：FUN_00099d62
// 地址：0x99d62
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00099d62(uint *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  while( true ) {
    if (*param_1 <= uVar2) break;
    iVar1 = param_1[2] + uVar2;
    uVar2 = uVar2 + 1;
    FUN_0008603c(*(int *)(param_1[1] + iVar1 * 4) + -4);
  }
  FUN_0008603c();
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
