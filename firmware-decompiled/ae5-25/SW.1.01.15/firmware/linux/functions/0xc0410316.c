// 功能：SVC 未定义指令处理完成收尾：仅恢复异常现场并返回，不再调整 PC
// 名称：__und_svc_finish
// 地址：0xc0410316
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined8 __und_svc_finish(void)

{
  undefined8 uStack00000000;
  int in_stack_00000034;
  undefined4 uStack00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000004c;

  disableIRQinterrupts();
  *(undefined4 *)(((uint)&uStack00000000 & 0xffffe000) + 8) = in_stack_0000004c;
  hasExclusiveAccess(&uStack00000038);
  *(undefined4 *)(in_stack_00000034 + -4) = in_stack_00000040;
  *(undefined4 *)(in_stack_00000034 + -8) = in_stack_0000003c;
  *(undefined4 *)(in_stack_00000034 + -0xc) = uStack00000038;
  return uStack00000000;
}
