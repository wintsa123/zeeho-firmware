// 功能：功能未能确认；函数体调用了 FUN_00023bac。
// 名称：FUN_0001ac70
// 地址：0x1ac70
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001ac70(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    return;
  }
  FUN_00023bac(iVar1 + 4);
  (*DAT_00075874)(iVar1);
  return;
}
