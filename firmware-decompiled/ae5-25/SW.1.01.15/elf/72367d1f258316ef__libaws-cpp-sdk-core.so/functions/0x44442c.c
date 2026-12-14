// 功能：解码一条 HPACK 头：根据首字节区分索引头、带/不带增量索引的字面量头及动态表大小更新，解析名称/值并插入动态表或调整表大小，按状态机推进并返回是否仍需更多输入
// 名称：aws_hpack_decode
// 地址：0x44442c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_hpack_decode(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined8 uVar7;
  int local_70;
  int iStack_6c;
  int *local_64;
  int *local_60;
  undefined4 *local_5c;
  char local_51;
  int local_50;
  int iStack_4c;
  int local_48;
  int iStack_44;
  int local_40;
  char local_39;
  char local_38;
  char local_37;
  char local_36;
  byte local_35;
  int *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int *local_20;
  int *local_1c;
  uint local_18;
  uint *local_14;

  local_64 = param_3;
  local_60 = param_2;
  local_5c = param_1;
  if (param_1 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("decoder",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0xeb);
  }
  if (param_2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("to_decode",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0xec);
  }
  if (param_3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("result",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                     ,0xed);
  }
  do {
    if (*local_60 == 0) {
      if (*local_60 != 0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("to_decode->len == 0",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                         ,0x1b6);
      }
      *local_64 = 0;
      return 0;
    }
    switch(local_5c[0x1a]) {
    case 0:
      memset(local_5c + 0x1c,0,0x18);
      local_5c[0x23] = 0;
      local_35 = *(byte *)local_60[1];
      if ((char)local_35 < '\0') {
        local_5c[0x1a] = 1;
      }
      else if ((local_35 & 0x40) == 0) {
        if ((local_35 & 0x20) == 0) {
          if ((local_35 & 0x10) == 0) {
            local_5c[0x1d] = 1;
            *(undefined1 *)(local_5c + 0x1c) = 4;
            local_5c[0x1a] = 2;
          }
          else {
            local_5c[0x1d] = 2;
            *(undefined1 *)(local_5c + 0x1c) = 4;
            local_5c[0x1a] = 2;
          }
        }
        else {
          local_5c[0x1a] = 5;
        }
      }
      else {
        local_5c[0x1d] = 0;
        *(undefined1 *)(local_5c + 0x1c) = 6;
        local_5c[0x1a] = 2;
      }
      break;
    case 1:
      local_36 = '\0';
      local_30 = local_5c + 0x1c;
      uVar7 = aws_hpack_decode_integer(local_5c,local_60,7,local_30,&local_36);
      if ((int)uVar7 != 0) {
        return 0xffffffff;
      }
      if (local_36 == '\x01') {
        local_34 = (int *)FUN_00443e2e(local_5c,(int)((ulonglong)uVar7 >> 0x20),*local_30,
                                       local_30[1]);
        if (local_34 == (int *)0x0) {
          return 0xffffffff;
        }
        *local_64 = 1;
        iVar1 = local_34[1];
        iVar4 = local_34[2];
        iVar5 = local_34[3];
        local_64[1] = *local_34;
        local_64[2] = iVar1;
        local_64[3] = iVar4;
        local_64[4] = iVar5;
        local_64[5] = local_34[4];
        goto LAB_004448ac;
      }
      break;
    case 2:
      local_28 = local_5c + 0x1c;
      local_37 = '\0';
      uVar7 = aws_hpack_decode_integer
                        (local_5c,local_60,*(undefined1 *)local_28,local_5c + 0x1e,&local_37);
      if ((int)uVar7 != 0) {
        return 0xffffffff;
      }
      if (local_37 == '\x01') {
        if (local_28[3] == 0 && local_28[2] == 0) {
          local_5c[0x1a] = 3;
        }
        else {
          local_2c = (undefined4 *)
                     FUN_00443e2e(local_5c,(int)((ulonglong)uVar7 >> 0x20),local_28[2],local_28[3]);
          if (local_2c == (undefined4 *)0x0) {
            return 0xffffffff;
          }
          iVar1 = aws_byte_buf_append_dynamic(local_5c + 0x23,local_2c);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          local_28[4] = *local_2c;
          local_5c[0x1a] = 4;
        }
      }
      break;
    case 3:
      local_38 = '\0';
      iVar1 = aws_hpack_decode_string(local_5c,local_60,local_5c + 0x23,&local_38);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if (local_38 == '\x01') {
        local_5c[0x20] = local_5c[0x23];
        local_5c[0x1a] = 4;
      }
      break;
    case 4:
      local_39 = '\0';
      iVar1 = aws_hpack_decode_string(local_5c,local_60,local_5c + 0x23,&local_39);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if (local_39 == '\x01') {
        local_24 = local_5c + 0x1c;
        aws_byte_cursor_from_buf(&local_70,local_5c + 0x23);
        local_48 = local_70;
        iStack_44 = iStack_6c;
        aws_byte_cursor_advance(&local_70,&local_48,local_24[4]);
        local_50 = local_70;
        iStack_4c = iStack_6c;
        local_40 = local_24[1];
        if ((local_24[1] == 0) &&
           (iVar1 = aws_hpack_insert_header(local_5c + 8,&local_50), iVar1 != 0)) {
          return 0xffffffff;
        }
        *local_64 = 1;
        local_64[1] = local_50;
        local_64[2] = iStack_4c;
        local_64[3] = local_48;
        local_64[4] = iStack_44;
        local_64[5] = local_40;
        goto LAB_004448ac;
      }
      break;
    case 5:
      local_14 = local_5c + 0x1c;
      local_51 = '\0';
      iVar1 = aws_hpack_decode_integer(local_5c,local_60,5,local_14,&local_51);
      if (iVar1 != 0) {
        return 0xffffffff;
      }
      if (local_51 == '\x01') {
        bVar6 = local_14[1] == 0;
        if (local_14[1] == 0) {
          bVar6 = *local_14 <= (uint)local_5c[0x13];
        }
        if (bVar6) {
          local_18 = *local_14;
          local_1c = (int *)aws_logger_get();
          if ((local_1c != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_1c + 4))(local_1c,0x803), 5 < uVar2)) {
            (**(code **)*local_1c)
                      (local_1c,6,0x803,"id=%p [HPACK]: Dynamic table size update %zu",*local_5c,
                       local_18);
          }
          iVar1 = aws_hpack_resize_dynamic_table(local_5c + 8,local_18);
          if (iVar1 == 0) {
            *local_64 = 2;
            local_64[1] = local_18;
LAB_004448ac:
            if (*local_64 == 0) {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("result->type != AWS_HPACK_DECODE_T_ONGOING",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                               ,0x1bb);
            }
            local_5c[0x1a] = 0;
            uVar3 = 0;
          }
          else {
            uVar3 = 0xffffffff;
          }
        }
        else {
          local_20 = (int *)aws_logger_get();
          if ((local_20 != (int *)0x0) &&
             (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x803), 1 < uVar2)) {
            (**(code **)*local_20)
                      (local_20,2,0x803,"id=%p [HPACK]: %s",*local_5c,
                       "Dynamic table update size is larger than the protocal setting");
          }
          uVar3 = FUN_00443d50(0x22);
        }
        return uVar3;
      }
      break;
    default:
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("0 && \"invalid state\"",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack_decoder.c"
                       ,0x1b1);
    }
  } while( true );
}
