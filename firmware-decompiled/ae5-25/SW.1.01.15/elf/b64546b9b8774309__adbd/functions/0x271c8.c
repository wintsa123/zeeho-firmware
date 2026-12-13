// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_000271c8
// 地址：0x271c8
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000271c8(int *param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 1) {
    uVar1 = 1;
  }
  else if (((param_2 < 2) || (*(char *)*param_1 != '\0')) || (*(char *)(*param_1 + 1) != '\0')) {
    uVar1 = 0;
  }
  else {
    *param_1 = *param_1 + 2;
    uVar1 = 1;
  }
  return uVar1;
}
