// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_00060498
// 地址：0x60498
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00060498(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 == (int *)0x0) {
    return 0x192fa3bb;
  }
  if (*param_1 == 0) {
    return 0x192fa3ac;
  }
  iVar1 = *(int *)(*param_1 + 4);
  if (iVar1 == 0) {
    return 0x192fa3bd;
  }
  if ((param_2 == 0) || (*(uint *)(iVar1 + 0xac) < (uint)(param_4 + param_3))) {
    return 0x192fa3b1;
  }
  (*direct_memcpy)(param_2,*(int *)(iVar1 + 0xb4) + param_4 * 4,param_3 << 2);
  return 0;
}
