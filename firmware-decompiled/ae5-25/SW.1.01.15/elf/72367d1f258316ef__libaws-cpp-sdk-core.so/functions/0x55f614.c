// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_byte_buf_write_float_be64
// 地址：0x55f614
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_write_float_be64(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 extraout_s1;
  undefined8 local_18;
  undefined4 local_c;

  local_c = param_2;
  local_18._0_4_ = param_1;
  cVar1 = aws_byte_buf_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x655);
  }
  uVar2 = FUN_0055b5cc((undefined4)local_18);
  local_18 = CONCAT44(extraout_s1,uVar2);
  uVar2 = aws_byte_buf_write(local_c,&local_18,8);
  return uVar2;
}
