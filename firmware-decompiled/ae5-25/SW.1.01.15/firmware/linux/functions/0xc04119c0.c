// 功能：发起 SMC 调用并把 r0-r3 返回值写回结果结构；当前桩实现仅执行 smc 后直接返回
// 名称：__arm_smccc_smc
// 地址：0xc04119c0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __arm_smccc_smc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *in_stack_00000010;

  software_smc(0);
  *in_stack_00000010 = param_1;
  in_stack_00000010[1] = param_2;
  in_stack_00000010[2] = param_3;
  in_stack_00000010[3] = param_4;
  return;
}
