// 功能：发起异步连接获取：分配 0x60 字节请求对象保存 manager/回调/用户数据，持锁断言管理器状态为 READY 后入队 pending、递增 vended 计数，解锁并执行工作循环。
// 名称：aws_http_connection_manager_acquire_connection
// 地址：0x4271a8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_http_connection_manager_acquire_connection
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_68 [80];
  undefined4 *local_18;
  int *local_14;

  local_14 = (int *)aws_logger_get();
  if ((local_14 != (int *)0x0) && (uVar1 = (**(code **)(*local_14 + 4))(local_14,0x806), 4 < uVar1))
  {
    (**(code **)*local_14)(local_14,5,0x806,"id=%p: Acquire connection",param_1);
  }
  local_18 = (undefined4 *)aws_mem_calloc(*param_1,1,0x60);
  *local_18 = *param_1;
  local_18[4] = param_2;
  local_18[5] = param_3;
  local_18[3] = param_1;
  FUN_00425ef8(auStack_68,param_1);
  aws_mutex_lock(param_1 + 4);
  if (param_1[0xb] != 1) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("manager->state == AWS_HCMST_READY",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/connection_manager.c"
                     ,0x498);
  }
  FUN_00425314(param_1 + 0x11,local_18 + 1);
  param_1[0x15] = param_1[0x15] + 1;
  FUN_0042607c(auStack_68);
  aws_mutex_unlock(param_1 + 4);
  FUN_00426ec0(auStack_68);
  return;
}
