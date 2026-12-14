// 功能：动态扩容向字节缓冲区追加游标：无分配器返回错误0x22；容量不足时按增长策略计算新容量（或回退精确容量），申请内存、拷贝旧数据与追加数据，可选安全擦除并释放旧块，最后增加长度。
// 名称：FUN_0055d318
// 地址：0x55d318
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055d318(size_t *param_1,uint *param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  uint local_1c;
  uint local_18;
  int local_14;
  void *local_10;
  uint local_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x28c);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x28d);
  }
  if (param_1[3] == 0) {
    uVar2 = FUN_0055ad98(0x22);
    return uVar2;
  }
  if (param_1[2] - *param_1 < *param_2) {
    local_14 = (*param_1 - param_1[2]) + *param_2;
    local_1c = 0;
    iVar3 = FUN_0055b082(param_1[2],local_14,&local_1c);
    if (iVar3 != 0) {
      cVar1 = aws_byte_buf_is_valid(param_1);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_buf_is_valid(to)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x298);
      }
      cVar1 = aws_byte_cursor_is_valid(param_2);
      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                         ,0x299);
      }
      return 0xffffffff;
    }
    local_18 = FUN_0055b066(param_1[2],param_1[2]);
    local_c = local_1c;
    if (local_1c < local_18) {
      local_c = local_18;
    }
    local_10 = (void *)aws_mem_acquire(param_1[3],local_c);
    if (local_10 == (void *)0x0) {
      if (local_c <= local_1c) {
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(to)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,700);
        }
        cVar1 = aws_byte_cursor_is_valid(param_2);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x2bd);
        }
        return 0xffffffff;
      }
      local_c = local_1c;
      local_10 = (void *)aws_mem_acquire(param_1[3],local_1c);
      if (local_10 == (void *)0x0) {
        cVar1 = aws_byte_buf_is_valid(param_1);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_buf_is_valid(to)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x2b7);
        }
        cVar1 = aws_byte_cursor_is_valid(param_2);
        if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                           ,0x2b8);
        }
        return 0xffffffff;
      }
    }
    if (*param_1 != 0) {
      memcpy(local_10,(void *)param_1[1],*param_1);
    }
    if (*param_2 != 0) {
      memcpy((void *)((int)local_10 + *param_1),(void *)param_2[1],*param_2);
    }
    if (param_3 != '\0') {
      aws_secure_zero(param_1[1],param_1[2]);
    }
    aws_mem_release(param_1[3],param_1[1]);
    param_1[1] = (size_t)local_10;
    param_1[2] = local_c;
  }
  else if (*param_2 != 0) {
    if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("from->ptr",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x2e0);
    }
    if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("to->buffer",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                       ,0x2e1);
    }
    memcpy((void *)(param_1[1] + *param_1),(void *)param_2[1],*param_2);
  }
  *param_1 = *param_1 + *param_2;
  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(to)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x2e8);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(from)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/byte_buf.c"
                     ,0x2e9);
  }
  return 0;
}
