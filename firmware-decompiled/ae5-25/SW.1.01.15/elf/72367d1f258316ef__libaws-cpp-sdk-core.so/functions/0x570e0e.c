// 功能：按构建选项生成 URI：检查查询参数列表与原始查询串不能同时设置，估算长度后拼接 scheme、authority、port、path 和 query 到字节缓冲，最后调用解析器
// 名称：aws_uri_init_from_builder_options
// 地址：0x570e0e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uri_init_from_builder_options(undefined4 *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int local_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  char local_48 [12];
  undefined1 auStack_3c [8];
  int *local_34;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  uint local_20;
  int local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;

  memset(param_1,0,100);
  if ((param_3[8] == 0) || (param_3[7] == 0)) {
    *param_1 = 100;
    param_1[1] = param_2;
    local_c = 0;
    if (*param_3 != 0) {
      local_c = *param_3 + 3;
    }
    local_c = param_3[4] + local_c;
    if (param_3[6] != 0) {
      local_c = local_c + 0xb;
    }
    local_c = param_3[2] + local_c;
    if (param_3[7] == 0) {
      if (param_3[8] != 0) {
        local_c = param_3[8] + local_c + 1;
      }
    }
    else {
      local_18 = FUN_00570a1c(param_3[7]);
      if (local_18 != 0) {
        local_c = local_c + 1;
        for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
          local_34 = (int *)0x0;
          local_1c = FUN_00570ae4(param_3[7],&local_34,local_10);
          if (local_1c != 0) {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("result == AWS_OP_SUCCESS",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/uri.c"
                             ,0x78);
          }
          local_c = local_c + *local_34 + local_34[2] + 2;
          local_1c = 0;
        }
      }
    }
    iVar2 = aws_byte_buf_init(param_1 + 2,param_2,local_c);
    if (iVar2 == 0) {
      param_1[2] = 0;
      if (*param_3 != 0) {
        aws_byte_buf_append(param_1 + 2,param_3);
        aws_byte_cursor_from_c_str(auStack_3c,&DAT_00645f08);
        aws_byte_buf_append(param_1 + 2,auStack_3c);
      }
      aws_byte_buf_append(param_1 + 2,param_3 + 4);
      aws_byte_cursor_from_c_str(auStack_28,&DAT_00645f0c);
      if (param_3[6] != 0) {
        aws_byte_buf_append(param_1 + 2,auStack_28);
        local_48[0] = '\0';
        local_48[1] = '\0';
        local_48[2] = '\0';
        local_48[3] = '\0';
        local_48[4] = '\0';
        local_48[5] = '\0';
        local_48[6] = '\0';
        local_48[7] = '\0';
        local_48[8] = '\0';
        local_48[9] = '\0';
        local_48[10] = '\0';
        snprintf(local_48,0xb,"%u",param_3[6]);
        aws_byte_cursor_from_c_str(auStack_50,local_48);
        aws_byte_buf_append(param_1 + 2,auStack_50);
      }
      aws_byte_buf_append(param_1 + 2,param_3 + 2);
      aws_byte_cursor_from_c_str(auStack_30,&DAT_00645f14);
      if (param_3[7] == 0) {
        if (param_3[8] != 0) {
          aws_byte_buf_append(param_1 + 2,auStack_30);
          aws_byte_buf_append(param_1 + 2,param_3 + 8);
        }
      }
      else {
        aws_byte_cursor_from_c_str(auStack_58,&DAT_00645f18);
        aws_byte_cursor_from_c_str(auStack_60,&DAT_00645f1c);
        aws_byte_buf_append(param_1 + 2,auStack_30);
        local_20 = FUN_00570a1c(param_3[7]);
        for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
          local_64 = 0;
          FUN_00570ae4(param_3[7],&local_64,local_14);
          aws_byte_buf_append(param_1 + 2,local_64);
          aws_byte_buf_append(param_1 + 2,auStack_60);
          aws_byte_buf_append(param_1 + 2,local_64 + 8);
          if (local_14 < local_20 - 1) {
            aws_byte_buf_append(param_1 + 2,auStack_58);
          }
        }
      }
      uVar1 = FUN_00570d50(param_1);
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = FUN_00570704(0x22);
  }
  return uVar1;
}
