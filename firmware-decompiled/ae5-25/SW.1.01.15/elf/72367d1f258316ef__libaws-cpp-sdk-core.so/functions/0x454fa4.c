// 功能：功能未能确认；可见对 aws_fatal_assert、aws_logger_get 的调用。
// 名称：aws_client_bootstrap_set_alpn_callback
// 地址：0x454fa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_client_bootstrap_set_alpn_callback(int param_1,int param_2)

{
  int *piVar1;
  uint uVar2;

  if (param_2 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("on_protocol_negotiated",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/channel_bootstrap.c"
                     ,0x5f);
  }
  piVar1 = (int *)aws_logger_get();
  if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x409), 4 < uVar2)) {
    (**(code **)*piVar1)(piVar1,5,0x409,"id=%p: Setting ALPN callback",param_1);
  }
  *(int *)(param_1 + 0x28) = param_2;
  return 0;
}
