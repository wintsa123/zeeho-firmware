// 功能：从字节缓冲区尾部切出指定容量的一段作为输出字节缓冲区（输出长度为0），原缓冲区写指针前移并增加长度；剩余容量不足时把输出清零并返回0，成功返回1。
// 名称：aws_byte_buf_advance
// 地址：0x55ee60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_advance(int *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_1c;
  undefined4 *local_18;
  int *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  cVar2 = aws_byte_buf_is_valid(param_1);
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x58b);
  }
  cVar2 = aws_byte_buf_is_valid(local_18);
  puVar1 = local_18;
  if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(output)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x58c);
  }
  if ((uint)(local_14[2] - *local_14) < local_1c) {
    memset(local_18,0,0x10);
    cVar2 = aws_byte_buf_is_valid(local_14);
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x596);
    }
    cVar2 = aws_byte_buf_is_valid(local_18);
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(output)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x597);
    }
    uVar4 = 0;
  }
  else {
    if (local_14[1] == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = *local_14 + local_14[1];
    }
    aws_byte_buf_from_array(&local_30,iVar3,local_1c);
    *puVar1 = local_30;
    puVar1[1] = uStack_2c;
    puVar1[2] = uStack_28;
    puVar1[3] = uStack_24;
    *local_14 = *local_14 + local_1c;
    *local_18 = 0;
    cVar2 = aws_byte_buf_is_valid(local_14);
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x591);
    }
    cVar2 = aws_byte_buf_is_valid(local_18);
    if (cVar2 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("aws_byte_buf_is_valid(output)",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x592);
    }
    uVar4 = 1;
  }
  return uVar4;
}
