// 功能：检查 error_handle。
// 名称：check_error_handle
// 地址：0x10d00
// 组件：rcar-taurus-cfcp.ko
// 反编译器：Ghidra 12.2

void check_error_handle(undefined1 *param_1,int *param_2)

{
  int iVar1;

  iVar1 = *param_2;
  *param_2 = iVar1 + -1;
  if (0 < iVar1 + -1) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      *param_1 = param_1[1];
      param_1 = param_1 + 1;
    } while (iVar1 < *param_2);
  }
  return;
}
