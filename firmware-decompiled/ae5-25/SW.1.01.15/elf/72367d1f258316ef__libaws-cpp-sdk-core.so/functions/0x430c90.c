// 功能：把 chunk 头写入字节缓冲：先写十六进制块大小，再逐一写分号分隔的扩展键值，最后写 CRLF；任一写入失败断言
// 名称：FUN_00430c90
// 地址：0x430c90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00430c90(undefined4 param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  uint local_10;
  bool local_9;

  uVar2 = FUN_00430aa0(param_1,param_2,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc));
  local_9 = (uVar2 & 1) != 0;
  for (local_10 = 0; local_10 < *(uint *)(param_2 + 0x14); local_10 = local_10 + 1) {
    bVar1 = FUN_00430b58(param_1,local_10 * 0x10 + *(int *)(param_2 + 0x10));
    local_9 = (local_9 & bVar1) != 0;
  }
  bVar1 = FUN_00430104(param_1);
  if ((local_9 & bVar1) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("wrote_chunk_line",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_encoder.c"
                     ,0x1fb);
  }
  return;
}
