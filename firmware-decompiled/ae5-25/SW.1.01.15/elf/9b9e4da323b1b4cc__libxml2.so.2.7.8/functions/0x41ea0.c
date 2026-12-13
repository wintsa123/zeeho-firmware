// 功能：功能未能确认；检查条件 param_2 != 0。
// 名称：xmlNewProp
// 地址：0x41ea0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlNewProp(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_2 != 0) {
    uVar1 = FUN_00041d04();
  }
  return uVar1;
}
