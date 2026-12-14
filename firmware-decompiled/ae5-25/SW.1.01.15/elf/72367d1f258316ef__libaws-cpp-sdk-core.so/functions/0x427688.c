// 功能：HTTP/2 连接初始 SETTINGS 完成回调：持锁断言 pending_settings_count>0 并减一，随后调用新连接结果处理逻辑，解锁并执行工作循环。
// 名称：FUN_00427688
// 地址：0x427688
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00427688(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 auStack_68 [80];
  int *local_18;
  int local_14;

  local_14 = param_3;
  FUN_00425ef8(auStack_68,param_3);
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x806), 4 < uVar1))
  {
    (**(code **)*local_18)
              (local_18,5,0x806,"id=%p: HTTP/2 connection (id=%p) completed initial settings",
               local_14,param_1);
  }
  aws_mutex_lock(local_14 + 0x10);
  if (*(int *)(local_14 + 100) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->pending_settings_count > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x55c);
  }
  *(int *)(local_14 + 100) = *(int *)(local_14 + 100) + -1;
  FUN_00427594(local_14,param_2,param_1,auStack_68);
  FUN_0042607c(auStack_68);
  aws_mutex_unlock(local_14 + 0x10);
  FUN_00426ec0(auStack_68);
  return;
}
