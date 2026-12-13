// 功能：功能未能确认；可见对 aws_mutex_lock、aws_fatal_assert 的调用。
// 名称：FUN_0045a77c
// 地址：0x45a77c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0045a77c(undefined4 *param_1,void *param_2,int param_3)

{
  void *__dest;
  int local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  char local_12;
  char local_11;

  local_11 = param_3 != 0;
  aws_mutex_lock(param_1 + 4);
  local_24 = param_1[0x1a];
  uStack_20 = param_1[0x1b];
  uStack_1c = param_1[0x1c];
  uStack_18 = param_1[0x1d];
  local_12 = (*(byte *)((int)param_1 + 0x83) & 0x40) == 0;
  if ((bool)local_12) {
    *(byte *)((int)param_1 + 0x83) = *(byte *)((int)param_1 + 0x83) | 0x40;
    memset(param_1 + 0x1a,0,0x10);
    if (local_11 == '\0') {
      *(byte *)((int)param_1 + 0x83) = *(byte *)((int)param_1 + 0x83) | 0x80;
      if (param_2 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("src_address != NULL",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/future.c"
                         ,0x12a);
      }
      __dest = (void *)aws_future_impl_get_result_address(param_1);
      memcpy(__dest,param_2,param_1[0x20] & 0x7ffffff);
    }
    else {
      param_1[0x1f] = param_3;
    }
    aws_condition_variable_notify_all(param_1 + 0xc);
  }
  aws_mutex_unlock(param_1 + 4);
  if (local_12 == '\0') {
    if (param_3 == 0) {
      FUN_0045a154(param_1,param_2);
    }
  }
  else if (local_24 != 0) {
    FUN_0045a672(&local_24,*param_1);
  }
  return;
}
