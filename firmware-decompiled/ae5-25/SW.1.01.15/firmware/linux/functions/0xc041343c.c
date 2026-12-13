// 功能：功能未能确认；可见对 CARRY4、__arm_ioremap_pfn_caller 的调用。
// 名称：__arm_ioremap_caller
// 地址：0xc041343c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __arm_ioremap_caller(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_2 == 0 || CARRY4(param_2 - 1,param_1)) {
    return 0;
  }
  uVar1 = __arm_ioremap_pfn_caller(param_1 >> 0xc,param_1 & 0xfff,param_2,param_3,param_4);
  return uVar1;
}
