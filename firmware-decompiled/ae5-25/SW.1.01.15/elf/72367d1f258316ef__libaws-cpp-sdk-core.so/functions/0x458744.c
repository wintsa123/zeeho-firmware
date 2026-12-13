// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_event_loop_group_new
// 地址：0x458744
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_event_loop_group_new
          (undefined4 param_1,undefined4 param_2,short param_3,int param_4,undefined4 param_5,
          undefined4 param_6)

{
  undefined4 uVar1;

  if (param_4 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("new_loop_fn",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0xbd);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("el_count",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/event_loop.c"
                     ,0xbe);
  }
  uVar1 = FUN_004584ec(param_1,param_2,param_3,0,0,param_4,param_5,param_6);
  return uVar1;
}
