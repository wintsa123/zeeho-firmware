// 功能：预留字节缓冲区容量到至少目标值：无分配器返回错误0x22；容量不足时若缓冲区为空调用 init，否则重分配并更新容量字段。
// 名称：aws_byte_buf_reserve
// 地址：0x55d748
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_reserve(int param_1,uint param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xc) == 0) {
    uVar2 = FUN_0055ad98(0x22);
  }
  else {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 == '\x01') {
      if (*(uint *)(param_1 + 8) < param_2) {
        if (((*(int *)(param_1 + 4) == 0) && (*(int *)(param_1 + 8) == 0)) &&
           (*(uint *)(param_1 + 8) < param_2)) {
          iVar3 = aws_byte_buf_init(param_1,*(undefined4 *)(param_1 + 0xc),param_2);
          if (iVar3 == 0) {
            cVar1 = aws_byte_buf_is_valid(param_1);
            if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                               ,0x319);
            }
            uVar2 = 0;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          iVar3 = aws_mem_realloc(*(undefined4 *)(param_1 + 0xc),param_1 + 4,
                                  *(undefined4 *)(param_1 + 8),param_2);
          if (iVar3 == 0) {
            *(uint *)(param_1 + 8) = param_2;
            cVar1 = aws_byte_buf_is_valid(param_1);
            if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                               ,0x322);
            }
            uVar2 = 0;
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
      }
      else {
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(buffer)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x312);
        }
        uVar2 = 0;
      }
    }
    else {
      uVar2 = FUN_0055ad98(0x22);
    }
  }
  return uVar2;
}
