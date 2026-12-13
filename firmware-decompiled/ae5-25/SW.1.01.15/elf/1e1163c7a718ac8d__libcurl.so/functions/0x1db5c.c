// 功能：功能未能确认；函数体调用了 FUN_0001db34。
// 名称：FUN_0001db5c
// 地址：0x1db5c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001db5c(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 != 0) {
    FUN_0001db34(iVar1);
  }
  (*DAT_00075874)(iVar1);
  return;
}
