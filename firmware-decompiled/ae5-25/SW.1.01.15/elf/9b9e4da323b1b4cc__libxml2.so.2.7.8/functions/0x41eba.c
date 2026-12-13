// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：xmlNewNsProp
// 地址：0x41eba
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNewNsProp(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_3 != 0) {
    uVar1 = FUN_00041d04();
  }
  return uVar1;
}
