// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00014564
// 地址：0x14564
// 组件：libcrypt-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00014564(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)((int)param_1 + *param_1);
  }
  return uVar1;
}
