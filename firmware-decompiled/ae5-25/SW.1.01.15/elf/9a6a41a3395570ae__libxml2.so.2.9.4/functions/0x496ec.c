// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：xmlNewProp
// 地址：0x496ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlNewProp(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  uVar1 = FUN_000494c8(param_1,0,param_2,param_3,0);
  return uVar1;
}
