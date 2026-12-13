// 功能：功能未能确认；可见对 fflush、fileno 的调用。
// 名称：FUN_0002529c
// 地址：0x2529c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002529c(FILE *param_1)

{
  int iVar1;

  iVar1 = fflush(param_1);
  if (iVar1 == 0) {
    iVar1 = fileno(param_1);
    iVar1 = fdatasync(iVar1);
    return iVar1;
  }
  return -1;
}
