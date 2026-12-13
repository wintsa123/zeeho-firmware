// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_future_impl_register_callback_if_not_done
// 地址：0x45aaa8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_future_impl_register_callback_if_not_done(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("future",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x188);
  }
  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("on_done",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                     ,0x189);
  }
  uStack_10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_18 = param_2;
  uStack_14 = param_3;
  uVar1 = FUN_0045a974(param_1,&local_18,0);
  return uVar1;
}
