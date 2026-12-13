// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：xmlHasNsProp
// 地址：0x4b318
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlHasNsProp(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 4) == 1 && param_2 != 0) {
    uVar1 = FUN_000474ec();
    return uVar1;
  }
  return 0;
}
