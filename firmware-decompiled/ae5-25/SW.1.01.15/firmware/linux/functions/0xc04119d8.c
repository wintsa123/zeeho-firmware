// 功能：功能未能确认；可见对 software_hvc 的调用。
// 名称：__arm_smccc_hvc
// 地址：0xc04119d8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __arm_smccc_hvc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_stack_00000010;

  software_hvc(0);
  *in_stack_00000010 = param_1;
  in_stack_00000010[1] = param_2;
  in_stack_00000010[2] = param_3;
  in_stack_00000010[3] = param_4;
  return;
}
