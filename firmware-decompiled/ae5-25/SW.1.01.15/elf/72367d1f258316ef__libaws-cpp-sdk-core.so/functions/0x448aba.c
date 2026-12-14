// 功能：为隧道代理构造 HTTP CONNECT 请求：创建请求消息、设置方法 CONNECT，拼接目标主机与代理端口作为请求路径，设置请求路径并添加两个代理请求头，失败时记录错误并销毁消息返回空
// 名称：FUN_00448aba
// 地址：0x448aba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00448aba(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [8];
  char local_54 [8];
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined4 local_2c;
  int *local_20;
  int local_1c;

  local_1c = aws_http_message_new_request(*param_1);
  if (local_1c != 0) {
    memset(&local_30,0,0x10);
    iVar1 = aws_http_message_set_request_method(local_1c,7,"CONNECT");
    if ((iVar1 == 0) &&
       (iVar1 = aws_byte_buf_init(&local_30,*param_1,*(int *)(param_1[9] + 4) + 10), iVar1 == 0)) {
      aws_byte_cursor_from_string(auStack_38,param_1[9]);
      iVar1 = aws_byte_buf_append(&local_30,auStack_38);
      if (iVar1 == 0) {
        aws_byte_cursor_from_c_str(auStack_40,&DAT_005b0da4);
        iVar1 = aws_byte_buf_append(&local_30,auStack_40);
        if (iVar1 == 0) {
          local_54[0] = '\0';
          local_54[1] = '\0';
          local_54[2] = '\0';
          local_54[3] = '\0';
          uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_48 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_54[4] = '\0';
          local_54[5] = '\0';
          local_54[6] = '\0';
          local_54[7] = '\0';
          snprintf(local_54,0x14,"%u",param_1[10]);
          aws_byte_cursor_from_c_str(auStack_5c,local_54);
          iVar1 = aws_byte_buf_append(&local_30,auStack_5c);
          if (iVar1 == 0) {
            aws_byte_cursor_from_array(&local_64,local_2c,local_30);
            iVar1 = aws_http_message_set_request_path(local_1c,local_64,uStack_60);
            if (iVar1 == 0) {
              uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
              uStack_70 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
              local_78 = 0;
              local_6c = 0;
              uStack_68 = uStack_74;
              aws_byte_cursor_from_string(&local_78,DAT_006737d8);
              aws_byte_cursor_from_array(&uStack_70,local_2c,local_30);
              iVar1 = aws_http_message_add_header
                                (local_1c,local_78,uStack_74,uStack_70,local_6c,uStack_68);
              if (iVar1 == 0) {
                uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
                uStack_84 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
                local_8c = 0;
                local_80 = 0;
                uStack_7c = uStack_88;
                aws_byte_cursor_from_string(&local_8c,DAT_006737dc);
                aws_byte_cursor_from_string(&uStack_84,DAT_006737e0);
                iVar1 = aws_http_message_add_header
                                  (local_1c,local_8c,uStack_88,uStack_84,local_80,uStack_7c);
                if (iVar1 == 0) {
                  aws_byte_buf_clean_up(&local_30);
                  return local_1c;
                }
              }
            }
          }
        }
      }
    }
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x801), 1 < uVar2)) {
      pcVar5 = *(code **)*local_20;
      uVar6 = param_1[4];
      uVar3 = aws_last_error();
      uVar4 = aws_last_error();
      uVar4 = aws_error_str(uVar4);
      (*pcVar5)(local_20,2,0x801,
                "(%p) TLS proxy connection failed to build CONNECT request with error %d(%s)",uVar6,
                uVar3,uVar4);
    }
    aws_byte_buf_clean_up(&local_30);
    aws_http_message_destroy(local_1c);
  }
  return 0;
}
