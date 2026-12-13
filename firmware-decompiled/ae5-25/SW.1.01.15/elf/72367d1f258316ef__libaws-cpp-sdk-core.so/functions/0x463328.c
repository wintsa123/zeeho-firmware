// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_00463328
// 地址：0x463328
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00463328(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 1;
  }
  else {
    if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_005c0db8,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                       ,0x60);
    }
    uVar1 = 2;
  }
  return uVar1;
}
