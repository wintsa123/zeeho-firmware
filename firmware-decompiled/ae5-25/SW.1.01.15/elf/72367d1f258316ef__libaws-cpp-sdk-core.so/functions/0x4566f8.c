// 功能：功能未能确认；可见对 aws_fatal_assert、aws_mem_calloc 的调用。
// 名称：aws_server_bootstrap_new
// 地址：0x4566f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_server_bootstrap_new(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("allocator",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3e3);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("el_group",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x3e4);
  }
  piVar1 = (int *)aws_mem_calloc(param_1,1,0x18);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x409), 3 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,4,0x409,"id=%p: Initializing server bootstrap with event-loop group %p",
                 piVar1,param_2);
    }
    *piVar1 = param_1;
    iVar4 = aws_event_loop_group_acquire(param_2);
    piVar1[1] = iVar4;
    piVar1[2] = 0;
    aws_ref_count_init(piVar1 + 3,piVar1,s_server_bootstrap_destroy_impl);
  }
  return piVar1;
}
