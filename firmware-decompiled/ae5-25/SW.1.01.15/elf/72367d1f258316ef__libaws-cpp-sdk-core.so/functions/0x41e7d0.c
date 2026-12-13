// 功能：功能未能确认；可见对 aws_byte_buf_is_valid、aws_fatal_assert 的调用。
// 名称：aws_be_bytes_add_one_constant_time
// 地址：0x41e7d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_be_bytes_add_one_constant_time(uint *param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint local_1c;
  uint local_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(raw_be_bigint)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/key_derivation.c"
                     ,0xc6);
  }
  uVar2 = *param_1;
  local_1c = 1;
  uVar3 = param_1[1];
  for (local_c = 0; local_c < uVar2; local_c = local_c + 1) {
    iVar4 = (uVar2 - local_c) + -1;
    uVar5 = *(byte *)(iVar4 + uVar3) + local_1c;
    local_1c = uVar5 >> 8;
    *(char *)(iVar4 + uVar3) = (char)uVar5;
  }
  return;
}
