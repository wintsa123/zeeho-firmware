// 功能：功能未能确认；可见调用方 aacEncOpen。
// 名称：FUN_00060ed0
// 地址：0x60ed0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00060ed0(int *param_1)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 2;
  }
  iVar1 = FUN_00060ea8(0);
  if (iVar1 == 0) {
    return 1;
  }
  *param_1 = iVar1;
  return 0;
}
