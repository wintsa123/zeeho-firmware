// 功能：在 channel 尾部创建并挂载 HTTP 连接 handler：按 TLS ALPN 协商结果或配置选择 HTTP/1.1 或 HTTP/2（未知回退 1.1），创建对应客户端/服务端连接对象绑定到新槽，设置 prior-knowledge 与自定义 ALPN 映射，失败记录日志并清理槽。
// 名称：aws_http_connection_new_channel_handler
// 地址：0x421c68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_http_connection_new_channel_handler
                (undefined4 param_1,undefined4 param_2,char param_3,char param_4,undefined1 param_5,
                char param_6,undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
                int param_11)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  char *local_d4;
  undefined4 local_d0;
  int local_c0;
  uint local_bc;
  undefined4 local_b8;
  int local_ac [2];
  undefined4 local_a4 [2];
  undefined1 auStack_9c [4];
  undefined4 local_98;
  int local_94 [2];
  undefined4 local_8c [2];
  undefined1 auStack_84 [4];
  undefined4 local_80;
  int local_7c [2];
  undefined4 local_74 [2];
  undefined1 auStack_6c [4];
  undefined4 local_68;
  int *local_64;
  int *local_60;
  int *local_5c;
  int *local_58;
  int *local_54;
  int *local_50;
  int *local_4c;
  int *local_48;
  int *local_44;
  int *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  char local_21;
  int local_20;
  int *local_1c;

  local_28 = 0;
  local_1c = (int *)0x0;
  local_28 = aws_channel_slot_new(param_2);
  if (local_28 == 0) {
    local_64 = (int *)aws_logger_get();
    if ((local_64 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_64 + 4))(local_64,0x801), 1 < uVar1)) {
      pcVar5 = *(code **)*local_64;
      uVar2 = aws_last_error();
      uVar3 = aws_last_error();
      uVar3 = aws_error_name(uVar3);
      (*pcVar5)(local_64,2,0x801,"static: Failed to create slot in channel %p, error %d (%s).",
                param_2,uVar2,uVar3);
    }
  }
  else {
    local_2c = aws_channel_slot_insert_end(param_2,local_28);
    if (local_2c == 0) {
      local_20 = 2;
      if (param_4 == '\0') {
        if (param_6 != '\0') {
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), 5 < uVar1)) {
            (**(code **)*local_30)
                      (local_30,6,0x801,"Using prior knowledge to start HTTP/2 connection");
          }
          local_20 = 3;
        }
      }
      else {
        if ((*(int *)(local_28 + 8) == 0) || (*(int *)(*(int *)(local_28 + 8) + 0x10) == 0)) {
          FUN_004219fc(0x26);
          local_50 = (int *)aws_logger_get();
          if ((local_50 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_50 + 4))(local_50,0x801), 1 < uVar1)) {
            (**(code **)*local_50)
                      (local_50,2,0x801,"static: Failed to find TLS handler in channel %p.",param_2)
            ;
          }
          goto LAB_004222c6;
        }
        local_34 = *(int *)(local_28 + 8);
        local_38 = *(undefined4 *)(local_34 + 0x10);
        aws_tls_handler_protocol(&local_bc,local_38);
        if (local_bc != 0) {
          local_21 = '\0';
          if (param_8 != 0) {
            local_21 = '\x01';
            local_3c = aws_string_new_from_buf(param_1,&local_bc);
            local_c0 = 0;
            aws_hash_table_find(param_8,local_3c,&local_c0);
            if (local_c0 == 0) {
              local_40 = (int *)aws_logger_get();
              if ((local_40 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x801), 1 < uVar1)) {
                (**(code **)*local_40)
                          (local_40,2,0x801,
                           "static: Customized ALPN protocol %.*s used. However the it\'s not found in the ALPN map provided."
                           ,local_bc & ~((int)local_bc >> 0x1f),local_b8);
              }
              local_20 = 0;
            }
            else {
              local_20 = *(int *)(local_c0 + 4);
              local_44 = (int *)aws_logger_get();
              if ((local_44 != (int *)0x0) &&
                 (uVar1 = (**(code **)(*local_44 + 4))(local_44,0x801), uVar2 = local_b8, 4 < uVar1)
                 ) {
                pcVar5 = *(code **)*local_44;
                uVar1 = local_bc & ~((int)local_bc >> 0x1f);
                aws_http_version_to_str(local_ac,local_20);
                if (local_ac[0] < 0) {
                  local_d0 = 0;
                }
                else {
                  aws_http_version_to_str(local_a4,local_20);
                  local_d0 = local_a4[0];
                }
                aws_http_version_to_str(auStack_9c,local_20);
                (*pcVar5)(local_44,5,0x801,
                          "static: Customized ALPN protocol %.*s used. %.*s client connection established."
                          ,uVar1,uVar2,local_d0,local_98);
              }
            }
            aws_string_destroy(local_3c);
          }
          if (local_21 == '\0') {
            iVar4 = aws_string_eq_byte_buf(DAT_00672928,&local_bc);
            if (iVar4 == 0) {
              iVar4 = aws_string_eq_byte_buf(DAT_0067292c,&local_bc);
              if (iVar4 == 0) {
                local_48 = (int *)aws_logger_get();
                if ((local_48 != (int *)0x0) &&
                   (uVar1 = (**(code **)(*local_48 + 4))(local_48,0x801), 2 < uVar1)) {
                  (**(code **)*local_48)
                            (local_48,3,0x801,
                             "static: Unrecognized ALPN protocol. Assuming HTTP/1.1");
                }
                local_4c = (int *)aws_logger_get();
                if ((local_4c != (int *)0x0) &&
                   (uVar1 = (**(code **)(*local_4c + 4))(local_4c,0x801), 4 < uVar1)) {
                  (**(code **)*local_4c)
                            (local_4c,5,0x801,"static: Unrecognized ALPN protocol %.*s",
                             local_bc & ~((int)local_bc >> 0x1f),local_b8);
                }
                local_20 = 2;
              }
              else {
                local_20 = 3;
              }
            }
            else {
              local_20 = 2;
            }
          }
        }
      }
      if (local_20 == 2) {
        if (param_3 == '\0') {
          local_1c = (int *)aws_http_connection_new_http1_1_client(param_1,param_5,param_7,param_9);
        }
        else {
          local_1c = (int *)aws_http_connection_new_http1_1_server(param_1,param_5,param_7,param_9);
        }
      }
      else {
        if (local_20 != 3) {
          local_5c = (int *)aws_logger_get();
          if ((local_5c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_5c + 4))(local_5c,0x801), 1 < uVar1)) {
            pcVar5 = *(code **)*local_5c;
            aws_http_version_to_str(local_94,local_20);
            if (local_94[0] < 0) {
              local_8c[0] = 0;
            }
            else {
              aws_http_version_to_str(local_8c,local_20);
            }
            aws_http_version_to_str(auStack_84,local_20);
            (*pcVar5)(local_5c,2,0x801,"static: Unsupported version %.*s",local_8c[0],local_80);
          }
          FUN_004219fc(0x80c);
          goto LAB_004222c6;
        }
        if (param_3 == '\0') {
          local_1c = (int *)aws_http_connection_new_http2_client(param_1,param_5,param_10);
        }
        else {
          local_1c = (int *)aws_http_connection_new_http2_server(param_1,param_5,param_10);
        }
      }
      if (local_1c == (int *)0x0) {
        local_58 = (int *)aws_logger_get();
        if ((local_58 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_58 + 4))(local_58,0x801), 1 < uVar1)) {
          pcVar5 = *(code **)*local_58;
          aws_http_version_to_str(local_7c,local_20);
          if (local_7c[0] < 0) {
            local_d0 = 0;
          }
          else {
            aws_http_version_to_str(local_74,local_20);
            local_d0 = local_74[0];
          }
          aws_http_version_to_str(auStack_6c,local_20);
          if (param_3 == '\0') {
            local_d4 = "client";
          }
          else {
            local_d4 = "server";
          }
          uVar2 = aws_last_error();
          uVar3 = aws_last_error();
          uVar3 = aws_error_name(uVar3);
          (*pcVar5)(local_58,2,0x801,
                    "static: Failed to create %.*s %s connection object, error %d (%s).",local_d0,
                    local_68,local_d4,uVar2,uVar3);
        }
      }
      else {
        local_1c[9] = param_11;
        iVar4 = aws_channel_slot_set_handler(local_28,local_1c + 1);
        if (iVar4 == 0) {
          (**(code **)(*local_1c + 0x28))(local_1c + 1,local_28);
          return local_1c;
        }
        local_54 = (int *)aws_logger_get();
        if ((local_54 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_54 + 4))(local_54,0x801), 1 < uVar1)) {
          pcVar5 = *(code **)*local_54;
          uVar2 = aws_last_error();
          uVar3 = aws_last_error();
          uVar3 = aws_error_name(uVar3);
          (*pcVar5)(local_54,2,0x801,
                    "static: Failed to set HTTP handler into slot on channel %p, error %d (%s).",
                    param_2,uVar2,uVar3);
        }
      }
    }
    else {
      local_60 = (int *)aws_logger_get();
      if ((local_60 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_60 + 4))(local_60,0x801), 1 < uVar1)) {
        pcVar5 = *(code **)*local_60;
        uVar2 = aws_last_error();
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar5)(local_60,2,0x801,"static: Failed to insert slot into channel %p, error %d (%s).",
                  param_2,uVar2,uVar3);
      }
    }
  }
LAB_004222c6:
  if (local_28 != 0) {
    if ((*(int *)(local_28 + 0x10) == 0) && (local_1c != (int *)0x0)) {
      aws_channel_handler_destroy(local_1c + 1);
    }
    aws_channel_slot_remove(local_28);
  }
  return (int *)0x0;
}
