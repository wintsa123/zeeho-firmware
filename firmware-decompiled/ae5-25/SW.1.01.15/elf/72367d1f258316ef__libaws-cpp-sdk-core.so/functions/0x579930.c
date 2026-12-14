// 功能：优先队列向上调整堆：从 index 向父节点比较，若父节点小于当前节点则交换并继续上浮，返回是否发生交换
// 名称：FUN_00579930
// 地址：0x579930
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_00579930(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint local_20;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  undefined1 local_9;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,99);
  }
  if ((uint)param_1[3] <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("index < queue->container.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,100);
  }
  local_9 = 0;
  local_14 = 0;
  local_18 = 0;
  if ((param_2 & 1) == 0) {
    if (param_2 < 2) {
      local_10 = 0;
    }
    else {
      local_10 = param_2 - 2 >> 1;
    }
  }
  else {
    local_10 = param_2 >> 1;
  }
  local_20 = param_2;
  while (local_20 != 0) {
    iVar2 = FUN_00579340(param_1 + 1,&local_14,local_10);
    if ((iVar2 != 0) || (iVar2 = FUN_00579340(param_1 + 1,&local_18,local_20), iVar2 != 0)) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    iVar2 = (*(code *)*param_1)(local_14,local_18);
    if (iVar2 < 1) break;
    FUN_005795ac(param_1,local_20,local_10);
    local_9 = 1;
    local_20 = local_10;
    if ((local_10 & 1) == 0) {
      if (local_10 < 2) {
        local_10 = 0;
      }
      else {
        local_10 = local_10 - 2 >> 1;
      }
    }
    else {
      local_10 = local_10 >> 1;
    }
  }
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x80);
  }
  return local_9;
}
