// 功能：把字节游标内容进行 Base64 编码写入字节缓冲区：校验数据指针和输出缓冲区，计算编码长度并确认可用容量，按3字节分组用编码字母表拼接4字符、补 '=' 并写结尾 NUL，更新输出长度。
// 名称：aws_base64_encode
// 地址：0x5622f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_base64_encode(uint *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint local_2c;
  int local_28 [4];
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;

  if (param_1[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_encode->ptr",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x10d);
  }
  if (param_2[1] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("output->buffer",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/encoding.c"
                     ,0x10e);
  }
  local_28[0] = 0;
  local_18 = 0;
  iVar1 = aws_base64_compute_encoded_len(*param_1,local_28);
  if (iVar1 == 0) {
    local_2c = 0;
    iVar1 = FUN_00561bac(*param_2,local_28[0],&local_2c);
    if (iVar1 == 0) {
      if ((uint)param_2[2] < local_2c) {
        uVar2 = FUN_00561b58(4);
      }
      else {
        local_18 = local_28[0] + -1;
        iVar1 = FUN_00561c1c();
        if (iVar1 == 0) {
          uVar3 = *param_1;
          uVar4 = (uVar3 + 2) / 3;
          local_c = *param_2;
          for (local_10 = 0; local_10 < *param_1; local_10 = local_10 + 3) {
            local_14 = (uint)*(byte *)(local_10 + param_1[1]) << 8;
            if (local_10 + 1 < uVar3) {
              local_14 = (uint)CONCAT11(*(byte *)(local_10 + param_1[1]),
                                        *(undefined1 *)(local_10 + 1 + param_1[1]));
            }
            local_14 = local_14 << 8;
            if (local_10 + 2 < *param_1) {
              local_14 = local_14 | *(byte *)(local_10 + 2 + param_1[1]);
            }
            *(char *)(local_c + param_2[1]) =
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [local_14 >> 0x12];
            *(char *)(local_c + 1 + param_2[1]) =
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [local_14 >> 0xc & 0x3f];
            iVar1 = local_c + 3;
            *(char *)(local_c + 2 + param_2[1]) =
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                 [local_14 >> 6 & 0x3f];
            local_c = local_c + 4;
            *(char *)(iVar1 + param_2[1]) =
                 "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[local_14 & 0x3f]
            ;
          }
          if ((uVar3 % 3 != 0) &&
             (*(undefined1 *)(uVar4 * 4 + *param_2 + -1 + param_2[1]) = 0x3d, uVar3 % 3 == 1)) {
            *(undefined1 *)(uVar4 * 4 + *param_2 + -2 + param_2[1]) = 0x3d;
          }
          *(undefined1 *)(local_18 + *param_2 + param_2[1]) = 0;
          *param_2 = *param_2 + local_18;
          uVar2 = 0;
        }
        else {
          FUN_00561bf4(param_1[1],param_2[1] + *param_2,*param_1);
          *(undefined1 *)(local_18 + *param_2 + param_2[1]) = 0;
          *param_2 = *param_2 + local_18;
          uVar2 = 0;
        }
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
