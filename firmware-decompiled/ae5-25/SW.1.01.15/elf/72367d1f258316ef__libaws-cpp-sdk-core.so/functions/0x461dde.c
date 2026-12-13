// 功能：功能未能确认；可见对 aws_fatal_assert、aws_memory_pool_acquire 的调用。
// 名称：aws_message_pool_acquire
// 地址：0x461dde
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int * aws_message_pool_acquire(int param_1,int param_2,uint param_3)

{
  uint local_18;
  int *local_14;

  if (param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert(&DAT_005c079c,
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/message_pool.c"
                     ,0x9c);
  }
  if ((uint)(*(int *)(param_1 + 0x44) - DAT_00674d08) < param_3) {
    local_14 = (int *)aws_memory_pool_acquire(param_1 + 4);
    local_18 = *(int *)(param_1 + 0x20) - DAT_00674d08;
  }
  else {
    local_14 = (int *)aws_memory_pool_acquire(param_1 + 0x28);
    local_18 = *(int *)(param_1 + 0x44) - DAT_00674d08;
  }
  if (local_14 == (int *)0x0) {
    local_14 = (int *)0x0;
  }
  else {
    local_14[5] = 0;
    local_14[6] = 0;
    local_14[10] = 0;
    local_14[7] = 0;
    local_14[9] = 0;
    local_14[2] = (int)(local_14 + 0x13);
    local_14[1] = 0;
    if (local_18 <= param_3) {
      param_3 = local_18;
    }
    local_14[3] = param_3;
    local_14[0x11] = (int)(local_14 + 0xd);
    local_14[0xd] = (int)s_message_pool_mem_acquire;
    local_14[0xf] = 0;
    local_14[0xe] = (int)s_message_pool_mem_release;
    local_14[0x12] = param_1;
    *local_14 = (int)(local_14 + 0xd);
  }
  return local_14;
}
