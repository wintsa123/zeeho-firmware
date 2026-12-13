// 功能：功能未能确认；可见对 access 的调用。
// 名称：FUN_000996b4
// 地址：0x996b4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

undefined * FUN_000996b4(int param_1)

{
  char *__name;
  int iVar1;

  if (param_1 == 0) {
    return &DAT_000b1840;
  }
  __name = (char *)FUN_00022ab8();
  iVar1 = access(__name,2);
  free(__name);
  if (iVar1 == -1) {
    return &DAT_000b1840;
  }
  return &DAT_000b184c;
}
