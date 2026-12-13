// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_0002093c
// 地址：0x2093c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002093c(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    do {
      iVar1 = *(int *)(param_1 + 0x1c);
      (*DAT_00075874)(param_1);
      param_1 = iVar1;
    } while (iVar1 != 0);
  }
  return;
}
