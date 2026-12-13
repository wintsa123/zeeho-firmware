// 功能：功能未能确认；可见对 aws_fatal_assert、aws_http_message_new_request 的调用。
// 名称：FUN_00408c00
// 地址：0x408c00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00408c00(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,int param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 local_98;
  int iStack_94;
  undefined4 *local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  int local_14;
  int local_10;
  int local_c;

  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data->connection",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_imds_client.c"
                     ,0x1a1);
  }
  local_10 = param_1[1];
  local_c = 0;
  local_14 = aws_http_message_new_request(*param_1);
  if (local_14 != 0) {
    if ((param_4 == 0) ||
       (iVar1 = aws_http_message_add_header_array(local_14,param_4,param_5), iVar1 == 0)) {
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_20 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_28 = 0;
      local_1c = 0;
      uStack_18 = uStack_24;
      aws_byte_cursor_from_string(&local_28,DAT_0067254c);
      aws_byte_cursor_from_string(&uStack_20,DAT_00672548);
      iVar1 = aws_http_message_add_header(local_14,local_28,uStack_24,uStack_20,local_1c,uStack_18);
      if (iVar1 == 0) {
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_3c = 0;
        local_30 = 0;
        uStack_2c = uStack_38;
        aws_byte_cursor_from_string(&local_3c,DAT_00672550);
        aws_byte_cursor_from_string(&uStack_34,DAT_00672554);
        iVar1 = aws_http_message_add_header
                          (local_14,local_3c,uStack_38,uStack_34,local_30,uStack_2c);
        if (iVar1 == 0) {
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_50 = 0;
          local_44 = 0;
          uStack_40 = uStack_4c;
          aws_byte_cursor_from_string(&local_50,DAT_00672558);
          aws_byte_cursor_from_string(&uStack_48,DAT_0067255c);
          iVar1 = aws_http_message_add_header
                            (local_14,local_50,uStack_4c,uStack_48,local_44,uStack_40);
          if (iVar1 == 0) {
            uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_64 = 0;
            local_58 = 0;
            uStack_54 = uStack_60;
            aws_byte_cursor_from_string(&local_64,DAT_00672560);
            aws_byte_cursor_from_string(&uStack_5c,DAT_00672564);
            iVar1 = aws_http_message_add_header
                              (local_14,local_64,uStack_60,uStack_5c,local_58,uStack_54);
            if (((iVar1 == 0) &&
                (iVar1 = aws_http_message_set_request_method(local_14,*param_2,param_2[1]),
                iVar1 == 0)) &&
               (iVar1 = aws_http_message_set_request_path(local_14,*param_3,param_3[1]), iVar1 == 0)
               ) {
              param_1[5] = local_14;
              uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              local_88 = 0;
              local_80 = 0;
              local_78 = 0;
              local_98 = 0x30;
              iStack_94 = local_14;
              local_8c = 0x408b29;
              uStack_84 = 0x408a3f;
              uStack_7c = 0x40967d;
              local_70 = 1000;
              uStack_6c = 0;
              local_90 = param_1;
              FUN_004089b4(param_1);
              local_c = (**(code **)(*(int *)(local_10 + 0xc) + 0x10))(param_1[4],&local_98);
              if ((local_c != 0) &&
                 (iVar1 = (**(code **)(*(int *)(local_10 + 0xc) + 0x14))(local_c), iVar1 == 0)) {
                FUN_004089d8(param_1);
                return 0;
              }
            }
          }
        }
      }
    }
    (**(code **)(*(int *)(param_1[1] + 0xc) + 0x20))(local_c);
    aws_http_message_destroy(local_14);
    param_1[5] = 0;
    FUN_004089d8(param_1);
  }
  return 0xffffffff;
}
