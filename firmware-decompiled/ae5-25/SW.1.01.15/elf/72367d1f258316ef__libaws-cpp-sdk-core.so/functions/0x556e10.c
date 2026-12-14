// 功能：把 ARN 各字段按 arn:partition:service:region:account:resource 的格式拼接到字节缓冲区，前置校验缓冲区和字段有效性，空间不足时返回错误。
// 名称：aws_byte_buf_append_resource_name
// 地址：0x556e10
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_resource_name(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;

  cVar1 = aws_byte_buf_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x3d);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->partition)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x3e);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2 + 8);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->service)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x3f);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2 + 0x10);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->region)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x40);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2 + 0x18);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->account_id)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x41);
  }
  cVar1 = aws_byte_cursor_is_valid(param_2 + 0x20);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_byte_cursor_is_valid(&arn->resource_id)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                     ,0x42);
  }
  local_10 = DAT_00687988;
  uStack_c = DAT_0068798c;
  local_18 = DAT_00687990;
  uStack_14 = DAT_00687994;
  iVar2 = aws_byte_buf_append(param_1,&local_10);
  if (iVar2 == 0) {
    iVar2 = aws_byte_buf_append(param_1,param_2);
    if (iVar2 == 0) {
      iVar2 = aws_byte_buf_append(param_1,&local_18);
      if (iVar2 == 0) {
        iVar2 = aws_byte_buf_append(param_1,param_2 + 8);
        if (iVar2 == 0) {
          iVar2 = aws_byte_buf_append(param_1,&local_18);
          if (iVar2 == 0) {
            iVar2 = aws_byte_buf_append(param_1,param_2 + 0x10);
            if (iVar2 == 0) {
              iVar2 = aws_byte_buf_append(param_1,&local_18);
              if (iVar2 == 0) {
                iVar2 = aws_byte_buf_append(param_1,param_2 + 0x18);
                if (iVar2 == 0) {
                  iVar2 = aws_byte_buf_append(param_1,&local_18);
                  if (iVar2 == 0) {
                    iVar2 = aws_byte_buf_append(param_1,param_2 + 0x20);
                    if (iVar2 == 0) {
                      cVar1 = aws_byte_buf_is_valid(param_1);
                      if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
                        aws_fatal_assert("aws_byte_buf_is_valid(buf)",
                                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/resource_name.c"
                                         ,0x6a);
                      }
                      uVar3 = 0;
                    }
                    else {
                      uVar3 = aws_last_error();
                      uVar3 = FUN_00556618(uVar3);
                    }
                  }
                  else {
                    uVar3 = aws_last_error();
                    uVar3 = FUN_00556618(uVar3);
                  }
                }
                else {
                  uVar3 = aws_last_error();
                  uVar3 = FUN_00556618(uVar3);
                }
              }
              else {
                uVar3 = aws_last_error();
                uVar3 = FUN_00556618(uVar3);
              }
            }
            else {
              uVar3 = aws_last_error();
              uVar3 = FUN_00556618(uVar3);
            }
          }
          else {
            uVar3 = aws_last_error();
            uVar3 = FUN_00556618(uVar3);
          }
        }
        else {
          uVar3 = aws_last_error();
          uVar3 = FUN_00556618(uVar3);
        }
      }
      else {
        uVar3 = aws_last_error();
        uVar3 = FUN_00556618(uVar3);
      }
    }
    else {
      uVar3 = aws_last_error();
      uVar3 = FUN_00556618(uVar3);
    }
  }
  else {
    uVar3 = aws_last_error();
    uVar3 = FUN_00556618(uVar3);
  }
  return uVar3;
}
