// 功能：解码 HPACK 字符串：先解析长度前缀，再按 Huffman 标志选择直接复制或 Huffman 解码到目标字节缓冲，支持跨调用增量状态机并拒绝非法 EOS 符号与溢出长度
// 名称：aws_hpack_decode_string
// 地址：0x444148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_decode_string(undefined4 *param_1,int *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  code *pcVar4;
  undefined4 uVar5;
  int local_2c [2];
  char local_21;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint *local_14;

  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x8b);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_decode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x8c);
  }
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x8d);
  }
  if (param_4 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("complete",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0x8e);
  }
  local_14 = param_1 + 0x16;
LAB_0044437e:
  do {
    if (*param_2 == 0) {
LAB_0044438c:
      if (*param_2 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("to_decode->len == 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                         ,0xda);
      }
      *param_4 = 0;
      return 0;
    }
    uVar3 = *local_14;
    if (uVar3 != 2) {
      if (2 < uVar3) goto LAB_0044437e;
      if (uVar3 == 0) {
        *local_14 = 1;
        *(bool *)(local_14 + 1) = *(char *)param_2[1] < '\0';
        aws_huffman_decoder_reset(param_1 + 2);
      }
      else if (uVar3 != 1) goto LAB_0044437e;
      local_21 = '\0';
      iVar1 = aws_hpack_decode_integer(param_1,param_2,7,local_14 + 2,&local_21);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if (local_21 != '\x01') goto LAB_0044438c;
      if (local_14[3] == 0 && local_14[2] == 0) goto LAB_004443b6;
      if (local_14[3] != 0) {
        uVar2 = FUN_00443d50(5);
        return uVar2;
      }
      *local_14 = 2;
      goto LAB_0044437e;
    }
    local_18 = FUN_00443d6a(local_14[2],*param_2);
    uVar3 = local_14[2];
    local_14[2] = uVar3 - local_18;
    local_14[3] = local_14[3] - (uint)(uVar3 < local_18);
    aws_byte_cursor_advance(local_2c,param_2,local_18);
    if ((char)local_14[1] == '\0') {
      iVar1 = aws_byte_buf_append_dynamic(param_3,local_2c);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar1 = aws_huffman_decode(param_1 + 2,local_2c,param_3);
      if (iVar1 != 0) {
        local_20 = (int *)aws_logger_get();
        if ((local_20 != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_20 + 4))(local_20,0x803), 1 < uVar3)) {
          pcVar4 = *(code **)*local_20;
          uVar5 = *param_1;
          uVar2 = aws_last_error();
          uVar2 = aws_error_name(uVar2);
          (*pcVar4)(local_20,2,0x803,"id=%p [HPACK]: Error from Huffman decoder: %s",uVar5,uVar2);
        }
        return 0xffffffff;
      }
      if (local_2c[0] != 0) {
        local_1c = (int *)aws_logger_get();
        if ((local_1c != (int *)0x0) &&
           (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x803), 1 < uVar3)) {
          (**(code **)*local_1c)
                    (local_1c,2,0x803,"id=%p [HPACK]: %s",*param_1,
                     "Huffman encoded end-of-string symbol is illegal");
        }
        uVar2 = FUN_00443d50(0x22);
        return uVar2;
      }
    }
    if (local_14[3] == 0 && local_14[2] == 0) {
LAB_004443b6:
      if (param_1[0x19] != 0 || param_1[0x18] != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("decoder->progress_string.length == 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                         ,0xdf);
      }
      memset(param_1 + 0x16,0,0x10);
      *param_4 = 1;
      return 0;
    }
  } while( true );
}
