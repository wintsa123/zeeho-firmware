// 功能：序列化单个 chunk-extension（";名称=值"）：依次向缓冲写入分号、扩展名游标、等号、扩展值游标，返回四次写入是否全成功
// 名称：FUN_00430b58
// 地址：0x430b58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool FUN_00430b58(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;

  if (param_2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("chunk_extension",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1db);
  }
  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(dst)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1dc);
  }
  uVar5 = aws_byte_buf_write_u8(param_1,0x3b);
  bVar2 = aws_byte_buf_write_from_whole_cursor(param_1,*param_2,param_2[1]);
  bVar3 = aws_byte_buf_write_u8(param_1,0x3d);
  bVar4 = aws_byte_buf_write_from_whole_cursor(param_1,param_2[2],param_2[3]);
  return ((((uVar5 & 1) != 0 & bVar2) != 0 & bVar3) != 0 & bVar4) != 0;
}
