// 功能：功能未能确认；可见对 fflush、fileno 的调用。
// 名称：os_fdatasync
// 地址：0x1aca0
// 组件：libwpa_cli.so
// 反编译器：Ghidra 12.2

int os_fdatasync(FILE *param_1)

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
