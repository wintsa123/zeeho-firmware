// 功能：流关闭时清空待写队列：把队列拼接到临时链表后逐项弹出，记录取消日志并以错误 0x820 释放每个写项
// 名称：FUN_00441310
// 地址：0x441310
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00441310(int param_1)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if (*(int *)(param_1 + 0x168) == 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("stream->synced_data.api_state != AWS_H2_STREAM_API_STATE_ACTIVE",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_stream.c"
                     ,0x1a9);
  }
  FUN_0044081c(param_1 + 0x10c,param_1 + 0x16c);
  while (cVar1 = FUN_004400bc(param_1 + 0x10c), cVar1 != '\x01') {
    iVar2 = FUN_004405ec(param_1 + 0x10c);
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x805), 4 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,5,0x805,"Stream closing, cancelling write of stream %p",
                 *(undefined4 *)(iVar2 + 8));
    }
    FUN_00441284(param_1,iVar2,0x820);
  }
  return;
}
