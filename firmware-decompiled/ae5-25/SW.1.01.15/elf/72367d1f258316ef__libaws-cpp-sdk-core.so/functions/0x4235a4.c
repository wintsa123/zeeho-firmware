// 功能：HTTP 客户端连接引导回调：连接失败时记录错误并调用 on_connection_setup 失败路径、销毁 bootstrap；成功则创建客户端 HTTP 连接 handler、按配置安装统计监控并设置连接选项，调用 on_connection_setup 交付连接，创建失败关闭 channel 并回传错误。
// 名称：FUN_004235a4
// 地址：0x4235a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004235a4(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  code *pcVar6;
  int local_48 [2];
  undefined4 local_40 [2];
  undefined1 auStack_38 [4];
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  int *local_20;
  undefined4 *local_1c;

  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("user_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x30c);
  }
  local_1c = param_4;
  if ((param_3 == 0) != (param_2 != 0)) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("(error_code != 0) == (channel == NULL)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection.c"
                     ,0x310);
  }
  if (param_2 != 0) {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), 1 < uVar1)) {
      pcVar6 = *(code **)*local_30;
      uVar2 = aws_error_name(param_2);
      (*pcVar6)(local_30,2,0x801,"static: Client connection failed with error %d (%s).",param_2,
                uVar2);
    }
    (*(code *)local_1c[0xb])(0,param_2,local_1c[10]);
    aws_http_client_bootstrap_destroy(local_1c);
    return;
  }
  local_20 = (int *)aws_logger_get();
  if ((local_20 != (int *)0x0) && (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x801), 5 < uVar1))
  {
    (**(code **)*local_20)
              (local_20,6,0x801,"static: Socket connected, creating client connection object.");
  }
  uVar2 = aws_http_connection_new_channel_handler
                    (*local_1c,param_3,0,*(undefined1 *)(local_1c + 1),
                     *(undefined1 *)((int)local_1c + 5),*(undefined1 *)((int)local_1c + 6),
                     local_1c[2],local_1c[0x18],local_1c + 0x10,local_1c + 0x11,local_1c[10]);
  local_1c[0x19] = uVar2;
  if (local_1c[0x19] == 0) {
    local_2c = (int *)aws_logger_get();
    if ((local_2c != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_2c + 4))(local_2c,0x801), 1 < uVar1)) {
      pcVar6 = *(code **)*local_2c;
      uVar2 = aws_last_error();
      uVar3 = aws_last_error();
      uVar3 = aws_error_name(uVar3);
      (*pcVar6)(local_2c,2,0x801,
                "static: Failed to create the client connection object, error %d (%s).",uVar2,uVar3)
      ;
    }
LAB_00423824:
    uVar2 = aws_last_error();
    aws_channel_shutdown(param_3,uVar2);
  }
  else {
    iVar4 = aws_http_connection_monitoring_options_is_valid(local_1c + 4);
    if (iVar4 != 0) {
      local_24 = aws_crt_statistics_handler_new_http_connection_monitor(*local_1c,local_1c + 4);
      if (local_24 == 0) goto LAB_00423824;
      aws_channel_set_statistics_handler(param_3,local_24);
    }
    *(undefined4 *)(local_1c[0x19] + 0x20) = local_1c[0xd];
    puVar5 = *(undefined4 **)(local_1c[0x19] + 0x38);
    uVar2 = local_1c[0xf];
    *puVar5 = local_1c[0xe];
    puVar5[1] = uVar2;
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 3 < uVar1)) {
      pcVar6 = *(code **)*local_28;
      uVar2 = local_1c[0x19];
      aws_http_version_to_str(local_48,*(undefined4 *)(local_1c[0x19] + 0x1c));
      if (local_48[0] < 0) {
        local_40[0] = 0;
      }
      else {
        aws_http_version_to_str(local_40,*(undefined4 *)(local_1c[0x19] + 0x1c));
      }
      aws_http_version_to_str(auStack_38,*(undefined4 *)(local_1c[0x19] + 0x1c));
      (*pcVar6)(local_28,4,0x801,"id=%p: %.*s client connection established.",uVar2,local_40[0],
                local_34);
    }
    (*(code *)local_1c[0xb])(local_1c[0x19],0,local_1c[10]);
    local_1c[0xb] = 0;
  }
  return;
}
