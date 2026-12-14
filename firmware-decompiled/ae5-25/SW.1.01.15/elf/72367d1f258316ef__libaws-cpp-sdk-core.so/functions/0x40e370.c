// 功能：收集参与签名的请求头：过滤忽略头、加入临时列表，并补入 x-amz-date、安全令牌、区域集、内容哈希等必需头，最后统计总长度。
// 名称：FUN_0040e370
// 地址：0x40e370
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040e370(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50 [2];
  int local_48;
  uint local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_20;
  uint local_1c;
  undefined4 local_18;
  uint local_14;

  iVar2 = FUN_0040c384(param_2);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_array_list_length(stable_header_list) == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x4d8);
  }
  *param_3 = 0;
  local_18 = *(undefined4 *)(param_1 + 4);
  local_3c = 0;
  iVar2 = aws_signable_get_property_list(local_18,g_aws_http_headers_property_list_name,&local_3c);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  local_1c = FUN_0040c384(local_3c);
  for (local_14 = 0; local_14 < local_1c; local_14 = local_14 + 1) {
    memset(local_50,0,0x14);
    local_40 = local_14;
    iVar2 = FUN_0040c44c(local_3c,local_50,local_14);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    local_20 = local_50;
    cVar1 = FUN_0040d9ea(param_1,local_20);
    if (cVar1 == '\x01') {
      *param_3 = *param_3 + local_48 + local_50[0];
      iVar2 = FUN_0040c180(param_2,local_50);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    if (*(int *)(param_1 + 0x14) == 2) {
      local_58 = DAT_0068944c;
      local_54 = DAT_00689450;
    }
    else {
      local_58 = DAT_00689444;
      local_54 = DAT_00689448;
    }
    aws_credentials_get_session_token(&local_60,*(undefined4 *)(param_1 + 0xac));
    if (local_60 != 0) {
      if ((*(byte *)(param_1 + 0x9c) & 4) == 0) {
        iVar2 = FUN_0040e2cc(param_1,param_2,param_3,local_58,local_54,local_60,uStack_5c);
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
      else {
        iVar2 = aws_signing_result_append_property_list
                          (param_1 + 0xd0,g_aws_http_headers_property_list_name,&local_58,&local_60)
        ;
        if (iVar2 != 0) {
          return 0xffffffff;
        }
      }
    }
    aws_byte_cursor_from_buf(&local_38,param_1 + 0x150);
    iVar2 = FUN_0040e2cc(param_1,param_2,param_3,DAT_0068942c,DAT_00689430,local_38,uStack_34);
    if (iVar2 != 0) {
      return 0xffffffff;
    }
    *param_3 = *param_3 + *(int *)(param_1 + 0x150) + *(int *)(g_aws_signing_date_name + 4);
    if (*(int *)(param_1 + 0x14) == 1) {
      aws_byte_cursor_from_string(&local_30,g_aws_signing_region_set_name);
      iVar2 = FUN_0040e2cc(param_1,param_2,param_3,local_30,local_2c,*(undefined4 *)(param_1 + 0x1c)
                           ,*(undefined4 *)(param_1 + 0x20));
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
    if (*(int *)(param_1 + 0xa8) == 1) {
      aws_byte_cursor_from_buf(&local_28,param_1 + 0x120);
      iVar2 = FUN_0040e2cc(param_1,param_2,param_3,DAT_00689424,DAT_00689428,local_28,uStack_24);
      if (iVar2 != 0) {
        return 0xffffffff;
      }
    }
  }
  iVar2 = FUN_0040c384(param_2);
  *param_3 = iVar2 * 2 + *param_3;
  return 0;
}
