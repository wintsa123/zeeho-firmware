// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_000500c4
// 地址：0x500c4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000500c4(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    return 0;
  }
  iVar1 = 0;
  if ((*(int *)(param_1 + 8) != 0) &&
     (iVar1 = FUN_00030528(*(undefined4 *)(param_1 + 0xc)), iVar1 == 0)) {
    return 0;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1;
  }
  return 1;
}
