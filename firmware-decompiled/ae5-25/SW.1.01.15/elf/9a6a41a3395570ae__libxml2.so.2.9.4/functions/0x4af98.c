// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：xmlSearchNsByHref
// 地址：0x4af98
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSearchNsByHref(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == 0) {
    return 0;
  }
  if (param_3 == 0 || *(int *)(param_2 + 4) == 0x12) {
    return 0;
  }
  uVar1 = FUN_00047698();
  return uVar1;
}
