// 功能：功能未能确认；函数体调用了 FUN_0002563c。
// 名称：FUN_00029e80
// 地址：0x29e80
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00029e80(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  if (iVar1 != 0) {
    FUN_0002563c(*(undefined4 *)(iVar1 + 0x10));
  }
  (*DAT_00075874)(iVar1);
  *param_1 = 0;
  return;
}
