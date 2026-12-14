// 功能：把已关闭流的 ID 和状态写入最近关闭流 FIFO 缓存（conn+0x1e4）：断言通道线程，调用 aws_cache_put 插入，失败记录日志并返回 -1
// 名称：FUN_00437930
// 地址：0x437930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00437930(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;

  cVar1 = aws_channel_thread_is_callers_thread(*(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_channel_thread_is_callers_thread(connection->base.channel_slot->channel)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h2_connection.c"
                     ,0x732);
  }
  iVar2 = aws_cache_put(*(undefined4 *)(param_1 + 0x1e4),param_2,param_3);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x801), 1 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,2,0x801,"id=%p: %s",param_1,
                 "Failed inserting ID into cache of recently closed streams");
    }
    uVar5 = 0xffffffff;
  }
  return uVar5;
}
