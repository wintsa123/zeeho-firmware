// 功能：功能未能确认；可见对 aws_priority_queue_is_valid、aws_fatal_assert 的调用。
// 名称：FUN_005797d4
// 地址：0x5797d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_005797d4(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  uint local_30;
  undefined4 local_24;
  undefined4 local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined1 local_9;

  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x33);
  }
  if ((uint)param_1[3] <= param_2) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("root < queue->container.length",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x34);
  }
  local_9 = 0;
  local_14 = FUN_00579174(param_1 + 1);
  local_30 = param_2;
  while (local_30 * 2 + 1 < local_14) {
    local_18 = local_30 * 2 + 1;
    local_1c = local_30 * 2 + 2;
    local_10 = local_30;
    local_20 = 0;
    local_24 = 0;
    FUN_00579340(param_1 + 1,&local_20,local_30);
    FUN_00579340(param_1 + 1,&local_24,local_18);
    iVar2 = (*(code *)*param_1)(local_20,local_24);
    if (0 < iVar2) {
      local_10 = local_18;
      local_20 = local_24;
    }
    if (local_1c < local_14) {
      FUN_00579340(param_1 + 1,&local_24,local_1c);
      iVar2 = (*(code *)*param_1)(local_20,local_24);
      if (0 < iVar2) {
        local_10 = local_1c;
        local_20 = local_24;
      }
    }
    if (local_10 == local_30) break;
    FUN_005795ac(param_1,local_10,local_30);
    local_9 = 1;
    local_30 = local_10;
  }
  cVar1 = aws_priority_queue_is_valid(param_1);
  if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_priority_queue_is_valid(queue)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-common/source/priority_queue.c"
                     ,0x5d);
  }
  return local_9;
}
