// 功能：发起 HVC 调用并把 r0-r3 返回值写回结果结构；当前桩实现直接记录参数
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
