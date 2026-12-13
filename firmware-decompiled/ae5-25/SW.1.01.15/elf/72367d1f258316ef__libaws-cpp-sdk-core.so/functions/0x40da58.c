// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_cursor_from_buf 的调用。
// 名称：FUN_0040da58
// 地址：0x40da58
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040da58(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_a0 [8];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  int local_88;
  undefined4 uStack_84;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  int local_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int local_20;
  int iStack_1c;
  undefined4 local_14;

  if (*(int *)(param_1 + 0x18) != 1) {
    return 0;
  }
  local_14 = 0xffffffff;
  uStack_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30 = 0;
  aws_byte_cursor_from_string(&local_30,g_aws_signing_algorithm_query_param_name);
  iVar1 = FUN_0040cfd4(param_1,&uStack_28);
  if ((iVar1 == 0) && (iVar1 = FUN_0040d9b8(param_1,param_2,&local_30), iVar1 == 0)) {
    aws_byte_cursor_from_string(auStack_40,g_aws_signing_credential_query_param_name);
    aws_byte_cursor_from_buf(auStack_38,param_1 + 0x140);
    iVar1 = FUN_0040d9b8(param_1,param_2,auStack_40);
    if (iVar1 == 0) {
      aws_byte_cursor_from_string(auStack_50,g_aws_signing_date_name);
      aws_byte_cursor_from_buf(auStack_48,param_1 + 0x150);
      iVar1 = FUN_0040d9b8(param_1,param_2,auStack_50);
      if (iVar1 == 0) {
        aws_byte_cursor_from_string(auStack_60,g_aws_signing_signed_headers_query_param_name);
        aws_byte_cursor_from_buf(auStack_58,param_1 + 0x100);
        iVar1 = FUN_0040d9b8(param_1,param_2,auStack_60);
        if (iVar1 == 0) {
          local_20 = *(int *)(param_1 + 0xb8);
          iStack_1c = *(int *)(param_1 + 0xbc);
          if (iStack_1c != 0 || local_20 != 0) {
            aws_byte_cursor_from_string(auStack_80,g_aws_signing_expires_query_param_name);
            aws_byte_cursor_from_c_str(auStack_78,param_1 + 400);
            iVar1 = FUN_0040d9b8(param_1,param_2,auStack_80);
            if (iVar1 != 0) {
              return local_14;
            }
          }
          if (*(int *)(param_1 + 0x14) == 2) {
            local_68 = DAT_0068944c;
            uStack_64 = DAT_00689450;
          }
          else {
            local_68 = DAT_00689444;
            uStack_64 = DAT_00689448;
          }
          aws_credentials_get_session_token(&local_70,*(undefined4 *)(param_1 + 0xac));
          if (local_70 != 0) {
            local_90 = local_68;
            uStack_8c = uStack_64;
            local_88 = local_70;
            uStack_84 = uStack_6c;
            if ((*(byte *)(param_1 + 0x9c) & 4) == 0) {
              iVar1 = FUN_0040d9b8(param_1,param_2,&local_90);
            }
            else {
              iVar1 = FUN_0040d906(param_1,&local_90);
            }
            if (iVar1 != 0) {
              return local_14;
            }
          }
          if (*(int *)(param_1 + 0x14) == 1) {
            aws_byte_cursor_from_string(auStack_a0,g_aws_signing_region_set_name);
            local_98 = *(undefined4 *)(param_1 + 0x1c);
            uStack_94 = *(undefined4 *)(param_1 + 0x20);
            iVar1 = FUN_0040d9b8(param_1,param_2,auStack_a0);
            if (iVar1 != 0) {
              return local_14;
            }
          }
          local_14 = 0;
        }
      }
    }
  }
  return local_14;
}
