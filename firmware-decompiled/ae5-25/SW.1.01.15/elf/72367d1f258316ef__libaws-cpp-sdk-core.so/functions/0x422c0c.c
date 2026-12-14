// 功能：HTTP 服务端新连接处理回调：在传入 channel 上创建服务端 HTTP 连接对象，将其登记到连接哈希表并调用用户的 on_incoming_connection 回调交付连接；服务关闭、回调未配置或登记失败时记录日志、回调错误并关闭 channel，最后释放连接引用。
// 名称：FUN_00422c0c
// 地址：0x422c0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00422c0c(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  int local_80;
  undefined1 auStack_78 [28];
  undefined1 auStack_5c [4];
  int local_58 [2];
  undefined4 local_50 [2];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  int *local_40;
  int *local_3c;
  int *local_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  undefined4 *local_28;
  int local_24;
  int local_20;
  char local_19;

  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x1bc);
  }
  local_19 = '\0';
  local_20 = 0;
  local_80 = param_2;
  local_28 = param_4;
  if (param_2 == 0) {
    memset(auStack_5c,0,4);
    memset(auStack_78,0,0x1c);
    local_20 = aws_http_connection_new_channel_handler
                         (*local_28,param_3,1,*(undefined1 *)(local_28 + 2),
                          *(undefined1 *)((int)local_28 + 9),0,local_28[3],0,auStack_5c,auStack_78,0
                         );
    if (local_20 == 0) {
      local_3c = (int *)aws_logger_get();
      if ((local_3c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_3c + 4))(local_3c,0x804), 1 < uVar1)) {
        pcVar5 = *(code **)*local_3c;
        uVar2 = aws_last_error();
        uVar3 = aws_last_error();
        uVar3 = aws_error_name(uVar3);
        (*pcVar5)(local_3c,2,0x804,"%p: Failed to create connection object, error %d (%s).",local_28
                  ,uVar2,uVar3);
      }
    }
    else {
      local_24 = 0;
      FUN_00421bf0(local_28);
      if (*(char *)(local_28 + 0xf) != '\0') {
        local_80 = 0x80a;
      }
      if (local_80 == 0) {
        local_24 = aws_hash_table_put(local_28 + 0x10,param_3,local_20,0);
      }
      FUN_00421c2c(local_28);
      if (local_80 == 0) {
        if (local_24 == 0) {
          local_2c = (int *)aws_logger_get();
          if ((local_2c != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801), 3 < uVar1)) {
            pcVar5 = *(code **)*local_2c;
            aws_http_version_to_str(local_58,*(undefined4 *)(local_20 + 0x1c));
            if (local_58[0] < 0) {
              local_50[0] = 0;
            }
            else {
              aws_http_version_to_str(local_50,*(undefined4 *)(local_20 + 0x1c));
            }
            aws_http_version_to_str(auStack_48,*(undefined4 *)(local_20 + 0x1c));
            (*pcVar5)(local_2c,4,0x801,"id=%p: %.*s server connection established at %p %s:%u.",
                      local_20,local_50[0],local_44,local_28,local_28[7] + 4,
                      *(undefined4 *)(local_28[7] + 0x70));
          }
          (*(code *)local_28[5])(local_28,local_20,0,local_28[4]);
          local_19 = '\x01';
          if (**(int **)(local_20 + 0x3c) != 0) {
            return;
          }
          local_30 = (int *)aws_logger_get();
          if ((local_30 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar1)) {
            (**(code **)*local_30)
                      (local_30,2,0x801,
                       "id=%p: Caller failed to invoke aws_http_connection_configure_server() during on_incoming_connection callback, closing connection."
                       ,local_20);
          }
          FUN_004219fc(0x80d);
        }
        else {
          local_34 = (int *)aws_logger_get();
          if ((local_34 != (int *)0x0) &&
             (uVar1 = (**(code **)(*local_34 + 4))(local_34,0x804), 1 < uVar1)) {
            pcVar5 = *(code **)*local_34;
            iVar4 = local_28[7];
            uVar6 = *(undefined4 *)(local_28[7] + 0x70);
            uVar2 = aws_last_error();
            uVar3 = aws_last_error();
            uVar3 = aws_error_name(uVar3);
            (*pcVar5)(local_34,2,0x804,
                      "%p: %s:%u: Failed to store connection object, error %d (%s).",local_28,
                      iVar4 + 4,uVar6,uVar2,uVar3);
          }
        }
      }
      else {
        local_38 = (int *)aws_logger_get();
        if ((local_38 != (int *)0x0) &&
           (uVar1 = (**(code **)(*local_38 + 4))(local_38,0x816), 1 < uVar1)) {
          (**(code **)*local_38)
                    (local_38,2,0x816,
                     "id=%p: Incoming connection failed. The server is shutting down.",local_28);
        }
      }
    }
  }
  else {
    local_40 = (int *)aws_logger_get();
    if ((local_40 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_40 + 4))(local_40,0x804), 1 < uVar1)) {
      pcVar5 = *(code **)*local_40;
      uVar2 = aws_error_name(param_2);
      (*pcVar5)(local_40,2,0x804,"%p: Incoming connection failed with error code %d (%s)",local_28,
                param_2,uVar2);
    }
  }
  if (local_80 == 0) {
    local_80 = aws_last_error();
  }
  if (local_19 != '\x01') {
    (*(code *)local_28[5])(local_28,0,local_80,local_28[4]);
  }
  if (param_3 != 0) {
    aws_channel_shutdown(param_3,local_80);
  }
  if (local_20 != 0) {
    aws_http_connection_release(local_20);
  }
  return;
}
