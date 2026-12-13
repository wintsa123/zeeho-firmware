// 功能：功能未能确认；可见对 aws_fatal_assert、aws_byte_buf_append_byte_dynamic 的调用。
// 名称：aws_signing_build_string_to_sign
// 地址：0x40f694
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_build_string_to_sign(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined1 auStack_14 [8];
  int local_c;

  if (*(int *)(param_1 + 0x170) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->string_to_sign_payload.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x834);
  }
  if (*(int *)(param_1 + 0x130) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->credential_scope.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x835);
  }
  if (*(int *)(param_1 + 0xf0) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->string_to_sign.len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x836);
  }
  local_c = param_1 + 0xf0;
  iVar1 = FUN_0040d11c(param_1,local_c);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_byte_dynamic(local_c,10);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_reserve_relative(local_c,100);
      if (iVar1 == 0) {
        aws_byte_cursor_from_buf(auStack_14,param_1 + 0x150);
        iVar1 = aws_byte_buf_append_dynamic(local_c,auStack_14);
        if (iVar1 == 0) {
          iVar1 = aws_byte_buf_append_byte_dynamic(local_c,10);
          if (iVar1 == 0) {
            aws_byte_cursor_from_buf(auStack_1c,param_1 + 0x130);
            iVar1 = aws_byte_buf_append_dynamic(local_c,auStack_1c);
            if (iVar1 == 0) {
              iVar1 = aws_byte_buf_append_byte_dynamic(local_c,10);
              if (iVar1 == 0) {
                aws_byte_cursor_from_buf(auStack_24,param_1 + 0x170);
                iVar1 = aws_byte_buf_append_dynamic(local_c,auStack_24);
                if (iVar1 == 0) {
                  uVar2 = 0;
                }
                else {
                  uVar2 = 0xffffffff;
                }
              }
              else {
                uVar2 = 0xffffffff;
              }
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
