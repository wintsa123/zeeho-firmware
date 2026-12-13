// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_buf_append_byte_dynamic 的调用。
// 名称：aws_hpack_encode_integer
// 地址：0x444baa
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_hpack_encode_integer(uint param_1,int param_2,byte param_3,byte param_4,undefined4 *param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  uint local_30;
  uint uStack_2c;
  byte local_9;

  if (8 < param_4) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("prefix_size <= 8",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x54);
  }
  bVar1 = FUN_00444af8(param_4);
  if ((bVar1 & param_3) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(starting_bits & prefix_mask) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_encoder.c"
                     ,0x57);
  }
  uVar3 = *param_5;
  if (param_2 == 0 && param_1 < bVar1) {
    local_30._0_1_ = (byte)param_1;
    iVar2 = aws_byte_buf_append_byte_dynamic(param_5,param_3 | (byte)local_30);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = aws_byte_buf_append_byte_dynamic(param_5,bVar1 | param_3);
    if (iVar2 == 0) {
      local_30 = param_1 - bVar1;
      uStack_2c = param_2 - (uint)(param_1 < bVar1);
      while( true ) {
        local_9 = (byte)local_30 & 0x7f;
        if (uStack_2c != 0 || (local_30 & 0xffffff80) != 0) {
          local_9 = local_9 + 0x80;
        }
        iVar2 = aws_byte_buf_append_byte_dynamic(param_5,local_9);
        if (iVar2 != 0) break;
        local_30 = local_30 >> 7 | uStack_2c << 0x19;
        uStack_2c = uStack_2c >> 7;
        if (uStack_2c == 0 && local_30 == 0) {
          return 0;
        }
      }
    }
  }
  *param_5 = uVar3;
  return 0xffffffff;
}
