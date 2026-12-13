// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：FUN_004e6c30
// 地址：0x4e6c30
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined * FUN_004e6c30(int param_1)

{
  undefined *puVar1;

  if (param_1 == 4) {
    puVar1 = &DAT_00692864;
  }
  else if (param_1 == 5) {
    puVar1 = &DAT_00692894;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}
