// 功能：功能未能确认；检查条件 param_1 < 0。
// 名称：FUN_00078fc2
// 地址：0x78fc2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_00078fc2(int param_1)

{
  undefined *puVar1;

  if (param_1 < 0) {
    puVar1 = (undefined *)0x0;
  }
  else if (param_1 < 10) {
    puVar1 = (&PTR_DAT_000e2b50)[param_1];
  }
  else {
    puVar1 = (undefined *)FUN_00040136(DAT_000e524c,param_1 + -10);
  }
  return puVar1;
}
