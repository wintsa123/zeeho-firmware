// 功能：功能未能确认；可见对 aws_fatal_assert、aws_signable_get_property_list 的调用。
// 名称：FUN_0040e6f4
// 地址：0x40e6f4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040e6f4(undefined4 *param_1)

{
  int iVar1;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 auStack_4c [16];
  void *local_3c;
  undefined4 local_38;
  size_t local_34;
  int local_30;
  int local_2c;
  int *local_28;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_20 = param_1[1];
  local_24 = *param_1;
  local_28 = param_1 + 0x44;
  if (*local_28 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("header_buffer->len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x56d);
  }
  local_14 = 0xffffffff;
  local_38 = 0;
  iVar1 = aws_signable_get_property_list(local_20,g_aws_http_headers_property_list_name,&local_38);
  if (iVar1 == 0) {
    iVar1 = FUN_0040e638(local_38);
    if (iVar1 == 0) {
      local_2c = FUN_0040c384(local_38);
      local_30 = local_2c + 4;
      iVar1 = FUN_0040bee8(auStack_4c,local_24,local_30,0x14);
      if (iVar1 == 0) {
        local_50 = 0;
        iVar1 = FUN_0040e370(param_1,auStack_4c,&local_50);
        if (iVar1 == 0) {
          iVar1 = aws_byte_buf_reserve(local_28,local_50);
          if (iVar1 != 0) {
            return 0xffffffff;
          }
          local_34 = FUN_0040c384(auStack_4c);
          qsort(local_3c,local_34,0x14,s_canonical_header_comparator);
          local_18 = 0;
          for (local_1c = 0; local_1c < local_34; local_1c = local_1c + 1) {
            local_54 = 0;
            iVar1 = FUN_0040c550(auStack_4c,&local_54,local_1c);
            if ((iVar1 != 0) || (iVar1 = FUN_0040e15c(param_1,local_54,local_18), iVar1 != 0))
            goto LAB_0040e852;
            local_18 = local_54;
          }
          if ((local_34 != 0) && (iVar1 = aws_byte_buf_append_byte_dynamic(local_28,10), iVar1 != 0)
             ) {
            return 0xffffffff;
          }
          local_14 = 0;
        }
LAB_0040e852:
        FUN_0040c106(auStack_4c);
      }
      else {
        local_14 = 0xffffffff;
      }
    }
    else {
      local_14 = 0xffffffff;
    }
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}
