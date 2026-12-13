// 功能：功能未能确认；可见对 __arm_ioremap_caller 的调用。
// 名称：__arm_ioremap_exec
// 地址：0xc04134dc
// 组件：Linux
// 反编译器：Ghidra 12.2

void __arm_ioremap_exec(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0xc;
  }
  else {
    uVar1 = 9;
  }
  __arm_ioremap_caller(param_1,param_2,uVar1);
  return;
}
