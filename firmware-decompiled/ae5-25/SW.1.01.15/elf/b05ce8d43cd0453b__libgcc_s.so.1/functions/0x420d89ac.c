// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_420d89ac
// 地址：0x420d89ac
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

undefined4 FUN_420d89ac(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_1 != 0) {
    uVar1 = *(undefined4 *)((int)param_1 + *param_1);
  }
  return uVar1;
}
