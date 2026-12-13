// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00072efc
// 地址：0x72efc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_00072efc(int *param_1)

{
  int iVar1;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    return 0x80;
  }
  iVar1 = FUN_000722f0(*param_1 + 8);
  if (iVar1 == 0) {
    free((void *)*param_1);
    *param_1 = 0;
    return 0;
  }
  return iVar1;
}
