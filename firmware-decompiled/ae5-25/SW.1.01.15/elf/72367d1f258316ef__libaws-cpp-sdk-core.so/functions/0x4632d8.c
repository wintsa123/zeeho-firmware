// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：FUN_004632d8
// 地址：0x4632d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004632d8(uint param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = 1;
  }
  else {
    if (2 < param_1) {
LAB_00463306:
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert(&DAT_005c0db8,
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                       ,0x54);
    }
    if (param_1 == 0) {
      uVar1 = 2;
    }
    else {
      if (param_1 != 1) goto LAB_00463306;
      uVar1 = 10;
    }
  }
  return uVar1;
}
