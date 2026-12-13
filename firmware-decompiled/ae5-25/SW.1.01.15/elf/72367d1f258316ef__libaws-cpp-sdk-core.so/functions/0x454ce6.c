// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：FUN_00454ce6
// 地址：0x454ce6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00454ce6(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  code *pcVar3;
  undefined4 uVar4;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("bootstrap",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x19);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x409,"id=%p: bootstrap destroying",param_1);
  }
  pcVar3 = (code *)param_1[0xe];
  uVar4 = param_1[0xf];
  aws_event_loop_group_release(param_1[1]);
  aws_host_resolver_release(param_1[2]);
  aws_mem_release(*param_1,param_1);
  if (pcVar3 != (code *)0x0) {
    (*pcVar3)(uVar4);
  }
  return;
}
