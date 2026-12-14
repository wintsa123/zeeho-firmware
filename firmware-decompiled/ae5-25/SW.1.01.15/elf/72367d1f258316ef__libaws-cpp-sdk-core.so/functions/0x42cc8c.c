// 功能：在服务端入站请求回调中创建请求处理流：要求当前在通道线程且处于可回调状态，调用 aws_h1_stream_new_request_handler 生成流并摘出队列、增加连接引用，失败记录日志
// 名称：FUN_0042cc8c
// 地址：0x42cc8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0042cc8c(int param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  code *pcVar8;

  iVar6 = *(int *)(param_1 + 4);
  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(iVar6 + 0x14) + 4));
  if ((cVar1 == '\x01') && ((*(byte *)(iVar6 + 0x168) & 0xf) >> 3 == 1)) {
    iVar7 = aws_h1_stream_new_request_handler(param_1);
    if (iVar7 == 0) {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
        pcVar8 = *(code **)*piVar2;
        uVar4 = aws_last_error();
        uVar5 = aws_last_error();
        uVar5 = aws_error_name(uVar5);
        (*pcVar8)(piVar2,2,0x801,"id=%p: Failed to create request handler stream, error %d (%s).",
                  iVar6,uVar4,uVar5);
      }
      iVar7 = 0;
    }
    else {
      *(byte *)(iVar6 + 0x168) = *(byte *)(iVar6 + 0x168) & 0xf7;
      FUN_004298a0(iVar6 + 0xd0,iVar7 + 0xb0);
      aws_http_connection_acquire(iVar6);
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x805), 5 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,6,0x805,"id=%p: Created request handler stream on server connection=%p",
                   iVar7,iVar6);
      }
    }
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x801), 1 < uVar3)) {
      (**(code **)*piVar2)
                (piVar2,2,0x801,
                 "id=%p: aws_http_stream_new_server_request_handler() can only be called during incoming request callback."
                 ,iVar6);
    }
    FUN_00428868(0x26);
    iVar7 = 0;
  }
  return iVar7;
}
