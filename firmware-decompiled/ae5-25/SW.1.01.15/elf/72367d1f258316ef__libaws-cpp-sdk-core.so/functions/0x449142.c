// 功能：CONNECT 请求完成回调：保存错误；无错误时记录成功、释放 CONNECT 流和消息，然后启动经代理的 TLS 协商（安装 TLS 通道处理器）或直接建立最终连接；失败时设置错误 0x817，遇 407 按协商器指令克隆重试或清除错误后重新发送 CONNECT，否则销毁上下文
// 名称：FUN_00449142
// 地址：0x449142
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449142(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  int local_1c;

  if (param_1 != param_3[7]) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream == context->connect_stream",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/proxy_connection.c"
                     ,0x2c4);
  }
  if ((param_3[2] == 0) && (param_2 != 0)) {
    param_3[2] = param_2;
  }
  if (param_3[2] == 0) {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 3 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,4,0x801,
                 "(%p) Proxy connection made successful CONNECT request to \"%s\" via proxy",
                 param_3[4],param_3[9] + 8);
    }
    aws_http_stream_release(param_1);
    param_3[7] = 0;
    aws_http_message_destroy(param_3[6]);
    param_3[6] = 0;
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 3 < uVar3)) {
      (**(code **)*piVar2)(piVar2,4,0x801,"(%p) Beginning TLS negotiation through proxy",param_3[4])
      ;
    }
    if (param_3[0xc] == 0) {
      FUN_00449038(param_3);
    }
    else {
      *(undefined4 *)(param_3[0xc] + 8) = 0x449091;
      param_3[1] = 3;
      uVar4 = aws_http_connection_get_channel(param_3[4]);
      for (local_1c = aws_channel_get_first_slot(uVar4); *(int *)(local_1c + 0xc) != 0;
          local_1c = *(int *)(local_1c + 0xc)) {
      }
      iVar1 = (*(code *)*DAT_00673800)(local_1c,param_3[0xc]);
      if (iVar1 != 0) {
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3))
        {
          pcVar6 = *(code **)*piVar2;
          uVar7 = param_3[4];
          uVar4 = aws_last_error();
          uVar5 = aws_last_error();
          uVar5 = aws_error_str(uVar5);
          (*pcVar6)(piVar2,2,0x801,
                    "(%p) Proxy connection failed to start TLS negotiation with error %d(%s)",uVar7,
                    uVar4,uVar5);
        }
        FUN_00448a34(param_3);
      }
    }
  }
  else {
    param_3[2] = 0x817;
    if (param_3[3] == 0x197) {
      iVar1 = aws_http_proxy_negotiator_get_retry_directive(param_3[8]);
      if (iVar1 == 1) {
        iVar1 = aws_http_proxy_user_data_new_reset_clone(*param_3,param_3);
        if ((iVar1 != 0) && (iVar1 = FUN_004499f4(iVar1), iVar1 == 0)) {
          FUN_00449110(param_3);
          param_3[2] = 0x823;
        }
      }
      else if (iVar1 == 2) {
        param_3[2] = 0;
        iVar1 = FUN_0044949c(param_3);
        if (iVar1 == 0) {
          return;
        }
      }
    }
    FUN_00448a34(param_3);
  }
  return;
}
