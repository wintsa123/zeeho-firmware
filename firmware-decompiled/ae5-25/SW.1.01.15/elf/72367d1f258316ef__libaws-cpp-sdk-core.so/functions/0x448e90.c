// 功能：在已建立的代理通道上创建最终 HTTP 客户端连接：断言代理连接和原始 on_setup 回调存在，调用 aws_http_connection_new_channel_handler 创建连接并保存到上下文字段 +0x14，失败记录错误
// 名称：FUN_00448e90
// 地址：0x448e90
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00448e90(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int local_40 [2];
  undefined4 local_38 [2];
  undefined1 auStack_30 [4];
  undefined4 local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  undefined4 local_1c;

  if (param_1[4] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("context->proxy_connection != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,600);
  }
  if (param_1[0x1f] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("context->original_http_on_setup != NULL",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x259);
  }
  local_1c = aws_http_connection_get_channel(param_1[4]);
  if (param_1[0x1e] == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = param_1 + 0x1e;
  }
  local_20 = aws_http_connection_new_channel_handler
                       (*param_1,local_1c,0,param_1[0xc] != 0,*(undefined1 *)(param_1 + 0x13),
                        *(undefined1 *)(param_1 + 0x15),param_1[0x14],puVar4,param_1 + 0x16,
                        param_1 + 0x17,param_1[0xb]);
  if (local_20 == 0) {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x801), 1 < uVar1)) {
      pcVar5 = *(code **)*local_28;
      uVar2 = aws_last_error();
      uVar3 = aws_last_error();
      uVar3 = aws_error_name(uVar3);
      (*pcVar5)(local_28,2,0x801,
                "static: Failed to create the client connection object, error %d (%s).",uVar2,uVar3)
      ;
    }
    uVar2 = 0xffffffff;
  }
  else {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x801), 3 < uVar1)) {
      pcVar5 = *(code **)*local_24;
      aws_http_version_to_str(local_40,*(undefined4 *)(local_20 + 0x1c));
      if (local_40[0] < 0) {
        local_38[0] = 0;
      }
      else {
        aws_http_version_to_str(local_38,*(undefined4 *)(local_20 + 0x1c));
      }
      aws_http_version_to_str(auStack_30,*(undefined4 *)(local_20 + 0x1c));
      (*pcVar5)(local_24,4,0x801,"id=%p: %.*s client connection established.",local_20,local_38[0],
                local_2c);
    }
    param_1[5] = local_20;
    uVar2 = 0;
  }
  return uVar2;
}
