// 功能：功能未能确认；检查条件 param_2 < 2。
// 名称：FUN_0002620c
// 地址：0x2620c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0002620c(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    uVar1 = 0;
  }
  else if ((*(char *)*param_1 == '\0') && (((char *)*param_1)[1] == '\0')) {
    *param_1 = *param_1 + 2;
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
