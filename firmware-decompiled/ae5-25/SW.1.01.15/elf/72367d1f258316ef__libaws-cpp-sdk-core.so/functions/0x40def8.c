// 功能：功能未能确认；可见对 aws_uri_query_string_next_param、aws_uri_query_string_params 的调用。
// 名称：FUN_0040def8
// 地址：0x40def8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040def8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_7c;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [20];
  undefined1 auStack_44 [16];
  void *local_34;
  uint local_30;
  size_t local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  uint local_20;
  uint local_1c;
  int local_18;
  undefined4 local_14;

  local_24 = *param_2;
  local_28 = param_2 + 0x38;
  local_14 = 0xffffffff;
  memset(auStack_44,0,0x14);
  memset(auStack_58,0,0x14);
  local_18 = 0;
  memset(auStack_68,0,0x10);
  while (iVar1 = aws_uri_query_string_next_param(param_1,auStack_68), iVar1 != 0) {
    local_18 = local_18 + 1;
  }
  if (param_2[6] == 1) {
    local_18 = local_18 + 6;
  }
  if (local_18 != 0) {
    iVar1 = FUN_0040bee8(auStack_44,local_24,local_18,0x10);
    if (((((iVar1 != 0) || (iVar1 = FUN_0040bee8(auStack_58,*param_2,local_18 << 2,4), iVar1 != 0))
         || (iVar1 = aws_uri_query_string_params(param_1,auStack_44), iVar1 != 0)) ||
        ((iVar1 = FUN_0040ddac(param_2,auStack_44,auStack_58,aws_byte_buf_append_decoding_uri),
         iVar1 != 0 || (iVar1 = FUN_0040dcf0(auStack_44), iVar1 != 0)))) ||
       ((iVar1 = FUN_0040da58(param_2,auStack_44), iVar1 != 0 ||
        (iVar1 = FUN_0040ddac(param_2,auStack_44,auStack_58,aws_byte_buf_append_encoding_uri_param),
        iVar1 != 0)))) goto LAB_0040e0c6;
    local_2c = FUN_0040c384(auStack_44);
    qsort(local_34,local_2c,0x10,s_canonical_query_param_comparator);
    for (local_1c = 0; local_1c < local_2c; local_1c = local_1c + 1) {
      memset(auStack_78,0,0x10);
      iVar1 = FUN_0040c44c(auStack_44,auStack_78,local_1c);
      if (((iVar1 != 0) || (iVar1 = FUN_0040d8b0(auStack_78,local_28), iVar1 != 0)) ||
         ((local_1c + 1 < local_2c &&
          (iVar1 = aws_byte_buf_append_byte_dynamic(local_28,0x26), iVar1 != 0))))
      goto LAB_0040e0c6;
    }
  }
  iVar1 = aws_byte_buf_append_byte_dynamic(local_28,10);
  if (iVar1 == 0) {
    local_14 = 0;
  }
LAB_0040e0c6:
  FUN_0040c106(auStack_44);
  iVar1 = FUN_0040c050(auStack_58);
  if (iVar1 != 0) {
    local_30 = FUN_0040c384(auStack_58);
    for (local_20 = 0; local_20 < local_30; local_20 = local_20 + 1) {
      local_7c = 0;
      FUN_0040c44c(auStack_58,&local_7c,local_20);
      aws_string_destroy(local_7c);
    }
    FUN_0040c106(auStack_58);
  }
  return local_14;
}
