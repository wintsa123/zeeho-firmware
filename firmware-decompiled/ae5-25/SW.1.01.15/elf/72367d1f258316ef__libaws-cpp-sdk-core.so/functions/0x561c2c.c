// 功能：功能未能确认；可见对 aws_fatal_assert 的调用。
// 名称：aws_hex_compute_encoded_len
// 地址：0x561c2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hex_compute_encoded_len(uint param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_2 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("encoded_length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x43);
  }
  uVar2 = param_1 * 2 + 1;
  if (uVar2 < param_1) {
    uVar1 = FUN_00561b58(5);
  }
  else {
    *param_2 = uVar2;
    uVar1 = 0;
  }
  return uVar1;
}
