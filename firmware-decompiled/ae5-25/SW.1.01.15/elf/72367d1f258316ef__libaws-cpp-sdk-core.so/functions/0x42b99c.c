// 功能：处理新入站请求：记录方法和 URI 日志，按两者长度计算所需空间并为连接内联存储缓冲分配 ByteBuf，依次写入 method 与 path 游标并更新流字段，分配失败返回 -1
// 名称：FUN_0042b99c
// 地址：0x42b99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042b99c(undefined4 param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  code *pcVar6;
  undefined4 local_50;
  undefined4 uStack_4c;
  int local_48;
  uint *local_44;
  uint *local_40;
  undefined4 local_3c;
  undefined4 local_34;
  int *local_30;
  int local_2c;
  int *local_28;
  int *local_24;
  int local_20;
  int local_1c;

  local_20 = *(int *)(param_4 + 0xe4);
  local_48 = param_4;
  local_44 = param_3;
  local_40 = param_2;
  local_3c = param_1;
  local_1c = param_4;
  if (*(int *)(*(int *)(param_4 + 0xe4) + 0xac) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("connection->thread_data.incoming_stream->base.server_data",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x461);
  }
  if (**(int **)(local_20 + 0xac) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("incoming_stream->base.server_data->request_method_str.len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x463);
  }
  if (*(int *)(*(int *)(local_20 + 0xac) + 8) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("incoming_stream->base.server_data->request_path.len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x464);
  }
  local_24 = (int *)aws_logger_get();
  if ((local_24 != (int *)0x0) && (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x805), 5 < uVar1))
  {
    (**(code **)*local_24)
              (local_24,6,0x805,"id=%p: Incoming request: method=%.*s uri=%.*s",local_20,
               *local_40 & ~((int)*local_40 >> 0x1f),local_40[1],
               *local_44 & ~((int)*local_44 >> 0x1f),local_44[1]);
  }
  local_28 = (int *)(local_20 + 300);
  if (*(int *)(local_20 + 0x134) != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("storage_buf->capacity == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_connection.c"
                     ,0x46f);
  }
  local_34 = 0;
  local_2c = FUN_00428b80(*local_44,*local_40,&local_34);
  if ((local_2c == 0) &&
     (local_2c = aws_byte_buf_init(local_28,*(undefined4 *)(local_20 + 4),local_34), local_2c == 0))
  {
    aws_byte_buf_write_from_whole_cursor(local_28,*local_40,local_40[1]);
    puVar4 = *(undefined4 **)(local_20 + 0xac);
    aws_byte_cursor_from_buf(&local_50,local_28);
    *puVar4 = local_50;
    puVar4[1] = uStack_4c;
    aws_byte_buf_write_from_whole_cursor(local_28,*local_44,local_44[1]);
    iVar5 = *(int *)(local_20 + 0xac);
    aws_byte_cursor_from_buf(&local_50,local_28);
    *(undefined4 *)(iVar5 + 8) = local_50;
    *(undefined4 *)(iVar5 + 0xc) = uStack_4c;
    aws_byte_cursor_advance(&local_50,*(int *)(local_20 + 0xac) + 8,*local_28 - *local_44);
    *(undefined4 *)(local_20 + 0x30) = local_3c;
    uVar3 = 0;
  }
  else {
    local_30 = (int *)aws_logger_get();
    if ((local_30 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_30 + 4))(local_30,0x801), iVar5 = local_1c, 1 < uVar1)) {
      pcVar6 = *(code **)*local_30;
      uVar3 = aws_last_error();
      uVar2 = aws_last_error();
      uVar2 = aws_error_name(uVar2);
      (*pcVar6)(local_30,2,0x801,"id=%p: Failed to process new incoming request, error %d (%s).",
                iVar5,uVar3,uVar2);
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
